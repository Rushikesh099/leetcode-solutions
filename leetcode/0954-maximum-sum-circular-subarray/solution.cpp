class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int normal=normalSum(nums);
        if(normal<0)
        {
            return normal;
        }
        int circular=circularSum(nums);
        return max(normal,circular);
    }
    int normalSum(vector<int>& nums)
    {
        int best=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            int v1=best+nums[i];
            int v2=nums[i];
            best=max(v1,v2);
            ans=max(best,ans);
        }
        return ans;
    }
    int circularSum(vector<int>& nums)
    {
        int best=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++)
        {
            int v1=best+nums[i];
            int v2=nums[i];
            best=min(v1,v2);
            ans=min(best,ans);
        }
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {
            sum=sum+nums[i];
        }
        int res=sum-ans;
        return res;
    }
};
