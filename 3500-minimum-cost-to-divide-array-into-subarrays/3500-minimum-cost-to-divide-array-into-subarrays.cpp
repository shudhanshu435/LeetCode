class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        long long n = nums.size();

        vector<long long> pre(n+1), prec(n+1), dp(n+1, 1e18);
        for(int i=0; i<n; i++) {
            pre[i+1] = pre[i] + nums[i];
            prec[i+1] = prec[i] + cost[i];
        }

        dp[0] = 0;
        for(int i=1; i<=n; i++) {
            for(int j=0; j<i; j++) {
                dp[i] = min(dp[i], dp[j] + pre[i] * (prec[i] - prec[j]) + k * (prec[n] - prec[j]));
            }
        }

        return dp[n];

    }
};