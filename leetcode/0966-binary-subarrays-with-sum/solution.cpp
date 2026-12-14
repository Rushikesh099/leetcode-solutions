class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
          int num1=atMost(nums,goal);
          int num2=atMost(nums,goal-1);
          int res=num1-num2;
          return res;
    }
    int atMost(vector<int>& nums, int goal)
    {
        if(goal<0)
            return 0;
        int low=0;
        int sum=0;
        int count=0;
        for(int high=0;high<nums.size();high++)
        {
            sum+=nums[high];
            while(sum>goal)
            {
                sum-=nums[low];
                low++;
            }
            count+=high-low+1;
        }
        return count;
    }
};
