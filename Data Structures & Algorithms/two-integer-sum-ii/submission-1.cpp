class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int i=0;
        int j=nums.size()-1;
        while(i<j){
            int limit=nums[i]+nums[j];
            if(target==limit){
                return {i+1,j+1};
            }
            else if(limit<target){
                i++;
            }
            else{
                j--;
            }
        }
        return{};
    }
};
