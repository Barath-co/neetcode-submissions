class Solution {
public:
    int trap(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        int area=0;
        int rightmax=0,leftmax=0;
        while(i<j){
            if(nums[i]<nums[j]){
                if(leftmax>nums[i]){
                    area+=leftmax-nums[i];
                    

                }
                else{
                    leftmax=nums[i];
                }
                i++;
            }
            else{
                if(rightmax>nums[j]){
                    area+=rightmax-nums[j];
                    

                }
                else{
                    rightmax=nums[j];
                }
                j--;
            }

        }
        return area;
    }
};
