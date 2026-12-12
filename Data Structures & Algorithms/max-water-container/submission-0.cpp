class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0;
        int j=heights.size()-1;
        int maxx=INT_MIN;
        while(i<j){
            int area=(j-i)*min(heights[i],heights[j]);
            maxx=max(area,maxx);
            if(heights[i]>=heights[j]){
                j--;
            }
            else{
                i++;
            }
        }
        return maxx;

    }
};
