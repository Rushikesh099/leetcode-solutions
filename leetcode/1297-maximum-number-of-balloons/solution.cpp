class Solution {
public:
    int maxNumberOfBalloons(string text) {
        string s="balloon";
        unordered_map<char,int> need;
        unordered_map<char,int> have;
        int ans=INT_MAX;
        for(int i=0;i<s.size();i++)
        {
            need[s[i]]++;
        }
        for(int i=0;i<text.size();i++)
        {
            have[text[i]]++;
        }
        for(auto i:need)
        {
            char c=i.first;
            int need_freq=i.second;
            int have_freq=have[c];
            ans=min(ans,have_freq/need_freq);
        }
        if(ans==INT_MAX)
        {
            return 0;
        }
        else
        {
            return ans;
        }
    }
};
