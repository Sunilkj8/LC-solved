class Solution {
public:
    string simplifyPath(string path) {
        stringstream ss(path);
        vector<string> tk;
        string token;
        while (getline(ss, token, '/')) {
            // string emp="";
            // cout<<"'"<<token<<"'"<<endl;
             if(token=="" || token==".")continue;
            tk.push_back(token);
        }
        stack<string>st;
        for(string s:tk){
            
            if(s==".."){
                if(!st.empty())
               st.pop();
            }
            else {
               
                    
                    st.push(s);
                
            }
        } 
        string ans="";
        stack<string>temp=st;
        
        
        while(!st.empty()){
            // string k=""
            // cout<<"'"<<st.top()<<"'"<<endl;
            if(st.top()!="")
            ans="/"+st.top()+ans;
            st.pop();
        }

        if(ans.size()==0)return "/";
        return ans;
    }
};