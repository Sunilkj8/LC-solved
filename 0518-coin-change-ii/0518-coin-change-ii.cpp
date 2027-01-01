class Solution {
public:
    int solve(vector<int>& a, int i, int sum, int target,vector<vector<int>>&dp) {
        if (i == a.size())
            return sum == target ? 1 : 0;
        if (sum == target)
            return 1;
        if (sum > target)
            return 0;
        if(dp[i][sum]!=-1)return dp[i][sum];
        int skip = solve(a, i + 1, sum, target,dp);
        int take = solve(a, i, sum + a[i], target,dp);

        return dp[i][sum]=skip + take;
    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        return solve(coins,0, 0, amount,dp);
    }
};