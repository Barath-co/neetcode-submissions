class Solution {
public:
    vector<int> asteroidCollision(vector<int>& nums) {
        stack<int> st;
        vector<int> ans;

        for(int i = 0; i < nums.size(); i++) {
            int k = nums[i];

            while(!st.empty() && k < 0 && st.top() > 0) {

                if(abs(st.top()) < abs(k)) {
                    st.pop();
                }
                else if(abs(st.top()) == abs(k)) {
                    st.pop();
                    k = 0;
                    break;
                }
                else {
                    k = 0;
                    break;
                }
            }

            if(k != 0) {
                st.push(k);
            }
        }

        while(!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};