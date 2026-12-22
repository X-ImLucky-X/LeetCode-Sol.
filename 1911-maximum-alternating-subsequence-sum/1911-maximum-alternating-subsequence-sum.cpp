class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<long long>> dp(n+1,vector<long long>(2,0));
        dp[n][0]=0;
        dp[n][1]=0;
        for(int i=n-1;i>=0;i--){
            //positive{1}
            long long take1=nums[i]+dp[i+1][0];
            long long nottake1=dp[i+1][1];
            dp[i][1]=max(take1,nottake1);
            //negative{0}
            long long take0=-nums[i]+dp[i+1][1];
            long long nottake0=dp[i+1][0];
            dp[i][0]=max(take0,nottake0);
        }
        return dp[0][1];
    }
};