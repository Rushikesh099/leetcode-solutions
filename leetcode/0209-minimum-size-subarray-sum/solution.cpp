class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int low=0;
        int high=0;
        int min_len=INT_MAX;
        int sum=0;
        while(high<nums.size())
        {
            sum=sum+nums[high];
            while(sum>=target)
            {
                int len=high-low+1;
                min_len=min(len,min_len);
                sum=sum-nums[low];
                low++;
            }
            high++;
        }
        if(min_len==INT_MAX)
        {
            return 0;
        }
        return min_len;
    }
};
