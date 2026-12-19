class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string r = "";
        int n = words.size();
        for(int i=0; i<n; i++)
        {
            r = r + words[i];
            if(r==s)
            {
                return true;
            }
        }
        return false;
        
    }
};