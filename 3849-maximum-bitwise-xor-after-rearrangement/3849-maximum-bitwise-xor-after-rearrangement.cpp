class Solution {
public:
    string maximumXor(string s, string t) {
        string ans="";
        int zeroCnt=0;
        int oneCnt=0;
        for(int i=0;i<t.size();i++){
            if(t[i]=='0')zeroCnt++;
            else oneCnt++;
        }
        
        for(int i=0;i<s.size();i++){
            if(s[i]=='0'){
                if(oneCnt>0){
                    ans.push_back('1');
                    oneCnt--;
                }
                else{
                    ans.push_back('0');
                    zeroCnt--;
                }
            }
            else{
                if(zeroCnt>0){
                    ans.push_back('1');
                    zeroCnt--;
                }
                else{
                    ans.push_back('0');
                    oneCnt--;
                }
            }
        }

        return ans;

    }
};