class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int low=0;
        unordered_map<char,int> target;
        unordered_map<char,int> str;
        for(int i=0;i<s1.size();i++)
        {
            target[s1[i]]++;
        }
        for(int high=0;high<s2.size();high++)
        {
            str[s2[high]]++;
            if(high-low+1==s1.size())
            {
                while(check(target,str))
                {
                    return true;
                }
                str[s2[low]]--;
                if(str[s2[low]]==0)
                {
                    str.erase(s2[low]);
                }
                low++;
            }
        }
        return false;
    }
    bool check(unordered_map<char,int> &target,unordered_map<char,int> &str)
    {
        for(auto it:target)
        {
            if(str[it.first]!=it.second)
            {
                return false;
            }
        }
        return true;
    }
};
