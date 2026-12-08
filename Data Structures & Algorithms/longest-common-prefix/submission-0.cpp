class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int k=INT_MAX;
        string s;
        for(int i=0;i<strs.size();i++){
            if(strs[i].size()<=k){
                k=strs[i].size();
                s=strs[i];
            }
        }
        
        for(int i=0;i<s.size();i++){
            for(int l=0;l<strs.size();l++){
                if(s[i]!=strs[l][i]){
                    s.resize(i);
                }
            }
            
        }
                return s;
    }
};