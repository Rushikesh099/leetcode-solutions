class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {

        int st=0;
        int end=nums.size()-1;
        int k=nums.size()-1;
        vector<int> res(nums.size());
        while(st<=end)
        {
            if(nums[st]*nums[st]<=nums[end]*nums[end])
            {
                res[k]=nums[end]*nums[end];
                k--;
                end--;
            }
            else
            {
                res[k]=nums[st]*nums[st];
                k--;
                st++;
            }
        }
        return res;
    }
};
