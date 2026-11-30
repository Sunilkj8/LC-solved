class Solution {
public:
    int fact(int n){
        map<int,int>mpp;
        mpp[0]=1;
        mpp[1]=1;
        mpp[2]=2;
        mpp[3]=6;
        mpp[4]=24;
        mpp[5]=120;
        mpp[6]=720;
        mpp[7]=5040;
        mpp[8]=40320;
        mpp[9]=362880;
        return mpp[n];
    }
    long long factSum(string s){
        
        long long sm=0;
        for(int i=0;i<s.size();i++){
            sm+=fact(s[i]-'0');
        }
        return sm;

    }
    bool isDigitorialPermutation(int n) {
         
        string s=to_string(n);
        
        int ft=fact(s.size());
        string ftSm=to_string(factSum(s));
        for(int i=0;i<ft;i++){
            
          if(ftSm==s)return 1;
          next_permutation(s.begin(),s.end());
        }

      
        return 0;
    }
};