class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,bool>mpp;
         
        for(int i:bulbs){
            if(mpp[i]<=0){
                mpp[i]=1;

            }
            else{
                mpp[i]=0;
            }
        }

        for(auto it:mpp){
            if(it.second>0)ans.push_back(it.first);
        }
        sort(ans.begin(),ans.end());
        return ans;

    }
};