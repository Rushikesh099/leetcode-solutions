class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int low=0;
        vector<int> res;
        if(p.size()>s.size())
        {
            return res;
        }
        unordered_map<char,int> str;
        unordered_map<char,int> target;
        for(int i=0;i<p.size();i++)
        {
            target[p[i]]++;
        }
        for(int high=0;high<s.size();high++)
        {
            str[s[high]]++;
            if(high-low+1==p.size())
            {
                if(check(target,str))
                {
                    res.push_back(low);
                }
                str[s[low]]--;
                if(str[s[low]]==0)
                {
                    str.erase(s[low]);
                }
                low++;
            }
        }
        return res;
    }
    bool check(unordered_map<char,int> &target,unordered_map<char,int> &str)
    {
        for(auto itr:target)
        {
            if(str[itr.first]!=itr.second)
            {
                return false;
            }
        }
        return true;
    }
};
