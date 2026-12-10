class Solution {
public:
    bool isPalindrome(string s) {
        int i=0;
        int j=s.size()-1;
        while(i<j)
        {
            if(!isalnum(tolower(s[i])))
            {
                i++;
                continue;
            }

            if(!isalnum(tolower(s[j])))
            {
                j--;
                continue;
            }

            if(tolower(s[i])==tolower(s[j]))
            {
                i++;
                j--;
                continue;
            }
            else
            {
                return false;
            }
        }       
        return true;
    }
};
