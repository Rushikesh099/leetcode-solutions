class Solution {
public:
    int characterReplacement(string s, int k) {
        int low=0;
        int high=0;
        int max_freq=0;
        int max_len=0;
        unordered_map<char,int> mp;
        for(high=0;high<s.size();high++)
        {
            mp[s[high]]++;
            max_freq=max(max_freq,mp[s[high]]);
            while((high-low+1-max_freq)>k)
            {
                mp[s[low]]--;
                if(mp[s[low]]==0)
                {
                    mp.erase(s[low]);
                }
                low++;
            }
            int len=high-low+1;
            max_len=max(len,max_len);
        }
        return max_len;
    }
};
