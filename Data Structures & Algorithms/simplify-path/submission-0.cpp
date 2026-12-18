class Solution {
public:
    string simplifyPath(string path) {
        stringstream ss(path);
        string word;
        stack<string>st;
        string ans="";
        while(getline(ss,word,'/')){
            if(word.empty()){
                continue;
            }
            else if(word == "."){
                continue;
            }
            else if( word == ".."){
                if(!st.empty()){
                    st.pop();
                }
            }
            else{
                st.push(word);
            }
        }
        stack<string>temp;
        while(!st.empty()){
            temp.push(st.top());
            st.pop();
        }
        while(!temp.empty()){
            ans+="/";
            ans+=temp.top();
            temp.pop();
        }
        if (ans.empty()) {
            return "/";
        }
        return ans;
    }
};