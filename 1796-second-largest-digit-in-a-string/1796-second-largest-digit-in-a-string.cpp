class Solution {
public:
    int secondHighest(string s) {
        map<int, int> mpp;
        for (char ch : s) {
            int dig = ch - '0';
            if (dig >= 0 && dig <= 9) {
                
                mpp[dig]++;
            }
        }
        for(auto it:mpp)cout<<it.first<<" "<<it.second<<endl;
        if (mpp.size() >= 2) {
            
           auto it=mpp.rbegin();
             
            it++;
            return it->first ;
            
        }

        return -1;
    }
};