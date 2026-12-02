class Solution {
public:
    int smallestBalancedIndex(vector<int>& nums) {
        map<int,long long>sm;
        map<int,double>pd;
        int n=nums.size();
        long long s=0;
        for(int i=0;i<n;i++){
          sm[i]=s;
          s+=nums[i];
        }
       double p=1;
        for(int i=n-1;i>=0;i--){
          pd[i]=p;
          p*=nums[i];
        } 
        for(int i=0;i<n;i++){
            if(sm[i]==pd[i])return i;
        }

        return -1;
    }
};