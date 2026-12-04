class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int st = 0;

        while(st<=n-1-st)
        {
            if(s[st]==s[n-1-st])
            {
                return st;
            }
            st++;
        }
        return -1;
        
    }
};