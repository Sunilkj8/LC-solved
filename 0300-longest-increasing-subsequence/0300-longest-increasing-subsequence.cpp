class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,1);
        for(int k=1;k<n;k++){
            for(int i=0;i<k;i++){
                if(nums[i]<nums[k])
                dp[k]=max(dp[k],dp[i]+1);
            }
        }

        return *max_element(dp.begin(),dp.end());
    }
};