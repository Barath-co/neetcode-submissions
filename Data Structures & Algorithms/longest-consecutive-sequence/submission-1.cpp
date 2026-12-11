class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        int count=0;
        for(auto i : st){
            int countt=1;
            int k=i;
            if(st.find(k-1)==st.end()){
                int num=k;
                
                while(st.find(num+1)!=st.end()){
                    countt++;
                    num++;
                }
            }
            count=max(count,countt);
            
        }
        return count;
    }
};
