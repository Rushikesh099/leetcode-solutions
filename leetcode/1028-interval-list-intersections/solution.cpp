class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>> res;
        int n=firstList.size();
        int m=secondList.size();
        int i=0;
        int j=0;
        while(i<n && j<m)
        {
            int st1=firstList[i][0];
            int end1=firstList[i][1];
            int st2=secondList[j][0];
            int end2=secondList[j][1];
            if(st1<=st2)
            {
                if(end1>=st2)
                {
                    int t1=max(st1,st2);
                    int t2=min(end1,end2);
                    res.push_back({t1,t2});
                }
            }
            else
            {
                if(end2>=st1)
                {
                    int t1=max(st1,st2);
                    int t2=min(end1,end2);
                    res.push_back({t1,t2});
                }
            }
            if(end1<end2)
            {
                i++;
            }
            else
            {
                j++;
            }
        }
        return res;
    }
};
