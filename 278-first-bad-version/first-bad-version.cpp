// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s = 1;
        int e = n;
        while(n>0)
        {
            int mid = s + (e-s)/2;

            if(isBadVersion(s))
            {
                return s;
            }
            if(isBadVersion(mid))
            {
                e = mid;
            }
            else
            {
                s = mid+1;
            }
        }
        return -1;
        
    }
};