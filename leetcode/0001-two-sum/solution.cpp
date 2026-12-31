class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++)
        {
            int current=nums[i];
            int req=target-current;
            if(mp.find(req)!=mp.end())
            {
                return {mp[req],i};
            }
            mp[current]=i;
        }
        return {};
    }
};
