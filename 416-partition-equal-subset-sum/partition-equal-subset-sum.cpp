class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int total = accumulate(nums.begin(), nums.end(), 0);
        if(total%2!=0) return false;
        int k = total/2;    
        vector<vector<int>> dp(n, vector<int>(k+1, 0));
    
        for(int i=0; i<n; i++)
            dp[i][0] = true;
    
        if(nums[0] <= k)
            dp[0][nums[0]] = true;
    
        for(int i=1; i<n; i++)
        {
            for(int target=1; target<=k; target++)
            {
                bool not_take = dp[i-1][target];
    
                bool take = false;
    
                if(target >= nums[i])
                {
                    take = dp[i-1][target-nums[i]];
                }
    
                dp[i][target] = take || not_take;
            }
        }
    
        return dp[n-1][k];
        
    }
};