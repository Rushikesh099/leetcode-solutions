class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int max_end=nums[0];
        int min_end=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            int v1=nums[i];
            int v2=max_end*nums[i];
            int v3=min_end*nums[i];
            max_end=max(v1,max(v2,v3));
            min_end=min(v1,min(v2,v3));
            ans=max(max_end,max(min_end,ans));
        }
        return ans;
    }
};
