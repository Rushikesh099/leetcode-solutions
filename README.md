name: Move New Solutions & Update README
on:
  push:
    branches: [ main ]
    paths-ignore:
      - '.github/**'
      - 'README.md'
  workflow_dispatch:

permissions:
  contents: write

jobs:
  move-and-update:
    runs-on: ubuntu-latest
    steps:
      - uses: actions/checkout@v4

      - name: Move problem folders into leetcode/
        run: |
          mkdir -p leetcode
          for dir in [0-9][0-9][0-9][0-9]-*/; do
            if [ -d "$dir" ]; then
              rm -rf "leetcode/$dir"
              git mv "$dir" leetcode/
            fi
          done

      - name: Generate README.md from leetcode/ folder
        run: |
          python3 - << 'EOF'
          import os, re

          base_dir = "leetcode"
          problems = []

          if os.path.exists(base_dir):
              for folder in sorted(os.listdir(base_dir)):
                  folder_path = os.path.join(base_dir, folder)
                  if not os.path.isdir(folder_path):
                      continue

                  # Find solution file
                  code_files = [f for f in os.listdir(folder_path) if not f.endswith(".md")]
                  code_file = code_files[0] if code_files else ""

                  # Extract title and difficulty from problem README if available
                  title = folder
                  difficulty = "-"
                  readme_path = os.path.join(folder_path, "README.md")
                  if os.path.exists(readme_path):
                      with open(readme_path, "r", encoding="utf-8", errors="ignore") as f:
                          content = f.read()
                          h_match = re.search(r'<h[12]><a[^>]*>(.*?)</a></h[12]>', content)
                          if h_match:
                              title = h_match.group(1)
                          d_match = re.search(r'<h3[^>]*>(Easy|Medium|Hard)</h3>', content, re.I)
                          if d_match:
                              difficulty = d_match.group(1).capitalize()

                  link = f"./{base_dir}/{folder}/{code_file}" if code_file else f"./{base_dir}/{folder}"
                  problems.append((title, difficulty, link))

          with open("README.md", "w", encoding="utf-8") as out:
              out.write("# LeetCode Solutions\n\n")
              out.write(f"**Total Solved:** {len(problems)}\n\n")
              out.write("| # | Problem | Difficulty | Solution |\n")
              out.write("| :--- | :--- | :--- | :--- |\n")
              for idx, (title, diff, link) in enumerate(problems, 1):
                  out.write(f"| {idx} | {title} | {diff} | [Code]({link}) |\n")
          EOF

      - name: Commit and push changes
        run: |
          git config user.name "github-actions[bot]"
          git config user.email "github-actions[bot]@https://github.com"
          git add README.md leetcode/
          git diff --cached --quiet || git commit -m "Update leetcode folder and README"
          git push
