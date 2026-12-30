class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        string ans="";
        map<string,int>mpp;
        for(string s:arr){
            mpp[s]++;
        }
        int tempK=0;
        for(string s:arr){
            if(mpp[s]==1){
                k--;
                ans=s;
            }
            if(!k)return ans;
        }
        
        return "";
    }
};