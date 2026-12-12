class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        long long maxi1 = LLONG_MIN;
        long long maxi2 = LLONG_MIN;
        int j = -1;

        for(int i=0; i<n; i++)
        {
            if(abs(nums[i])>maxi1)
            {
                maxi1 = abs(nums[i]);
                j = i;
            }
        }

        for(int i=0; i<n; i++)
        {
            if(abs(nums[i])>maxi2 && i!=j)
            {
                maxi2 = abs(nums[i]);
            }
        }
        long long ans = maxi1*maxi2*100000;
        return ans;    
    }
};