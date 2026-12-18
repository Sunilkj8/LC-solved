class Solution {
public:
    int minCoins(vector<int>&coins,int i,int t,vector<vector<int>>&dp){
         if(t==0)return 0;
         if(i>=coins.size()) return INT_MAX;
         if(dp[i][t]!=-1)return dp[i][t];
         int skip=minCoins(coins,i+1,t,dp);
         int pick=INT_MAX;
         if(coins[i]<=t){
            int p=minCoins(coins,i,t-coins[i],dp);
            if(p==INT_MAX){
                pick=p;
            }
            else pick=1+p;
         }
         int minVal=min(skip,pick);
         return dp[i][t]=minVal;
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        int ans=minCoins(coins,0,amount,dp);
        if(ans==INT_MAX)return -1;
        return  ans;
    }
};