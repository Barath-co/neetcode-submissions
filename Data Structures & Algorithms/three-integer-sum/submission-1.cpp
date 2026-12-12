class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>result;
        int x=0,y,z;
        if(nums.size()<3){
            return result;
        }
        for(int x=0;x<nums.size()-2;x++){
            if (x > 0 && nums[x] == nums[x - 1]) continue;

            y=x+1;
            z=nums.size()-1;
            while(y<z){
               
                int target=nums[x]+nums[y]+nums[z];
                if(target==0){
                    result.push_back({nums[x],nums[y],nums[z]});
                    y++;
                    z--;


                    while(y<z && nums[y]==nums[y-1])y++;
                    while(y<z && nums[z]==nums[z+1])z--;

                    
                }
                else if(target>0){
                    z--;
                }
                else{
                    y++;
                }
            }

        }
        return result;
    }
};
