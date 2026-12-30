class Solution {
public:
    int length(vector<int>&a,int i,int prev,vector<vector<int>>&dp){
        if(i==a.size())return 0;
        if(prev!=-1 && dp[i][prev]!=-1)return dp[i][prev];
        int skip=length(a,i+1,prev,dp);
        int take=0;
        if(prev==-1 || a[prev]<a[i]){
            take=1+length(a,i+1,i,dp);
        }
        if(prev==-1)return max(skip,take);
        return dp[i][prev]=max(skip,take);
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        return length(nums,0,-1,dp);
    }
};