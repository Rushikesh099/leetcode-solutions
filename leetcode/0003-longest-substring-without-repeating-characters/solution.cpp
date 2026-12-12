class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low=0;
        int high=0;
        int max_len=0;
        unordered_map<char,int> mp;
        for(high=0;high<s.size();high++)
        {
            while(mp.find(s[high])!=mp.end())
            {
                mp[s[low]]--;
                if(mp[s[low]]==0)
                {
                    mp.erase(s[low]);
                }
                low++;
            }
            mp[s[high]]++;
            int len=high-low+1;
            max_len=max(len,max_len);
        }
        return max_len;
    }
};
