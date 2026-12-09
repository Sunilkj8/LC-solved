class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        map<int,int>mp1;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                if(nums2[j]==nums1[i]){
                    mp1[i]=j;
                }
            }
        }
        vector<int>ans(nums1.size());
        for(auto it:mp1){
            bool gotE=0;
            for(int j=it.second+1;j<nums2.size();j++){
                if(nums2[j]>nums1[it.first]){
                    ans[it.first]=nums2[j];
                    gotE=1;
                    break;
                }
            }
            if(!gotE)ans[it.first]=-1;
        }

        return ans;


    }
};