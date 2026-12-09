class Solution {
public:

    string encode(vector<string>& strs) {
        string s;

        for(int i = 0; i < strs.size(); i++) {
            int k = strs[i].size();
            s += to_string(k) + "#" + strs[i];
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string> ans;

        int i = 0;

        while(i < s.size()) {

            string num = "";

            
            while(s[i] != '#') {
                num += s[i];
                i++;
            }

            int l = stoi(num);
            i++; 

            string k = "";

            for(int j = 0; j < l; j++) {
                k += s[i];
                i++;
            }

            ans.push_back(k);
        }

        return ans;
    }
};