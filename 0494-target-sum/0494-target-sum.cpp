class Solution {
public:
    int solve(vector<int>&a,int i,int sum,int target){
        if(i==a.size() && sum==target)return 1;
        if(i==a.size())return 0;

        int plus=solve(a,i+1,sum+a[i],target);
        int minus=solve(a,i+1,sum-a[i],target);

        return plus+minus;

    }
    int findTargetSumWays(vector<int>& nums, int target) {
        return solve(nums,0,0,target);
    }
};