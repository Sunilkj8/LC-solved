class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
      int l=0,r=0;
      long long ans=0;
      int n=nums.size();
      
      while(r<n){
         if(nums[r]==nums[l]){
            ans+=r-l+1;
            r++;
         }
         while(r<n && l<r && nums[l]!=nums[r]){
            l++;
         }


      }

      return ans;
    }
};