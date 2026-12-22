class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mpp;
        
        for(char ch:s){
            mpp[ch]++;
        }
       vector<pair<int,char>>vp;
       for(auto it:mpp){
         pair<int,char>p;
         p.first=it.second;
         p.second=it.first;
         vp.push_back(p);
       }
    if(k>mpp.size())return 0;
    sort(vp.begin(),vp.end());
    int ans=0;
    for(int i=0;i<vp.size()-k;i++){
        cout<<vp[i].first<<endl;
         ans+=vp[i].first;
    }
       return ans;

    }
};