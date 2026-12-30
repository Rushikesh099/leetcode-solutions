class Solution {
public:
    int longestPalindrome(string s) {
        int n=s.size();
        bool odd=false;
        int res=0;
        unordered_map<char,int> need;
        for(int i=0;i<n;i++)
        {
            need[s[i]]++;
        }
        for(auto i:need)
        {
            int val=i.second;
            if(val%2==0)
            {
                res+=val;
            }
            else
            {
                odd=true;
            }
        }
        if(odd==false)
        {
            return res;
        }
        else
        {
            for(auto i:need)
            {
                int val=i.second;
                if(val%2==1)
                {
                    res+=val-1;
                }
            }
        }
        return res+1;
    }
};
