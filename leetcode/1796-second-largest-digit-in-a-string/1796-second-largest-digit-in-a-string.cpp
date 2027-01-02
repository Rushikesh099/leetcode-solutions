class Solution {
public:
    int secondHighest(string s) {
        vector<int> nums;
        for(int i=0;i<s.size();i++)
        {
            if(isdigit(s[i]))
            {
                if(find(nums.begin(),nums.end(),s[i]-'0')==nums.end())
                {
                    nums.push_back(s[i]-'0');
                }
            }
            else
            {
                continue;
            }
        }
        int largest=-1;
        int second_lar=-1;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]>largest)
            {
                second_lar=largest;
                largest=nums[i];
            }
            else if(nums[i]<largest && nums[i]>second_lar)
            {
                second_lar=nums[i];
            }
            else
            {
                continue;
            }
        }
        return second_lar;
    }
};