class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char,int> need;
        unordered_map<char,int> window;

        for(int i=0; i<t.size(); i++) {
            need[t[i]]++;
        }

        int matched=0;
        int low=0;
        int min_len=INT_MAX;
        int start=0;

        for(int high=0; high<s.size(); high++) {

            char ch=s[high];
            window[ch]++;

            if(need.find(ch)!=need.end() &&
               window[ch]==need[ch]) {
                matched++;
            }

            while(matched==need.size()) {

                int len=high-low+1;

                if(len<min_len) {
                    min_len=len;
                    start=low;
                }

                char left=s[low];

                if(need.find(left)!=need.end() &&
                   window[left]==need[left]) {
                    matched--;
                }

                window[left]--;
                low++;
            }
        }

        return min_len==INT_MAX ? "" : s.substr(start,min_len);
    }
};
