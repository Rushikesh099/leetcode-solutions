class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int low=0;
        int high=0;
        int max_fruits=0;
        unordered_map<int,int> mp;
        for(high=0;high<fruits.size();high++)
        {
            mp[fruits[high]]++;
            while(mp.size()>2)
            {
                mp[fruits[low]]--;
                if(mp[fruits[low]]==0)
                {
                    mp.erase(fruits[low]);
                }
                low++;
            }
            if(mp.size()<=2)
            {
                int size=high-low+1;
                max_fruits=max(size,max_fruits);
            }
        }
        return max_fruits;
    }
};
