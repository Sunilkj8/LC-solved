class Solution {
public:
    string replaceDigits(string s) {
         vector<char>chrs(26);
         char c='a';
        for(int i=0;i<26;i++){
            chrs[i]=c;
            c++;
        }
        for(int i=0;i<s.size();i++){
            if(i%2==1){
               s[i]=s[i-1] + s[i]-'0';
            } 
        }
        return s;
    }
};