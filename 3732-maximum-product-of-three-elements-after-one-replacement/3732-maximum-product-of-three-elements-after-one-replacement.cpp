class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
       for(int i=0;i<nums.size();i++){
        nums[i]=abs(nums[i]);
       }
       sort(nums.begin(),nums.end());
        long long x=nums[nums.size()-1];
        long long y=nums[nums.size()-2];
   
      return x*y*1e5;



    }
};