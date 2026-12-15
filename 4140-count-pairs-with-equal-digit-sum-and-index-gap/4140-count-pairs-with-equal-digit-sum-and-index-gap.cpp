class Solution {
public:
    int digitSm(int num){
        int ans=0;
        while(num>0){
            ans+=num%10;
            num/=10;
        }
        return ans;
    }
    int bS(vector<int>&a,int target){
        int l=0,r=a.size()-1;
         while(l<=r){
            int mid=l+(r-l)/2;
            if(a[mid]>=target){
                r=mid-1;
            }
            else {
                l=mid+1;
            }
         }
         return l;
    }
    
    long long countPairs(vector<int>& nums, int d) {
        int n=nums.size();
        map<int,vector<int>>mpp;
        long long ans=0;
        for(int i=0;i<n;i++){
            nums[i]=digitSm(nums[i]);
        }
        for(int i=0;i<n;i++){
            mpp[nums[i]].push_back(i);
        }

        for(auto it:mpp){
            for(int i=0;i<it.second.size();i++){
               int id=bS(it.second,it.second[i]+d);
                ans+=it.second.size()-id;
            }
        }
        
        return ans;
    }
};