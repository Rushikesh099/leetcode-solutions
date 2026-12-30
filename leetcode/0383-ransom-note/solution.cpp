class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> need;
        unordered_map<char,int> have;
        for(int i=0;i<ransomNote.size();i++)
        {
            need[ransomNote[i]]++;
        }
        for(int i=0;i<magazine.size();i++)
        {
            have[magazine[i]]++;
        }
        for(auto i:need)
        {
            char c=i.first;
            int freq_need=i.second;
            int freq_have=have[c];
            if(freq_have<freq_need)
            {
                return false;
            }
        }
        return true;
    }
};
