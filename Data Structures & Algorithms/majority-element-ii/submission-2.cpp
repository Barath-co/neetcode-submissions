
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int n = nums.size();

        int count1 = 0, count2 = 0;
        int k = 0, m = 0;

        // Phase 1: Find two potential candidates
        for (int i = 0; i < n; i++) {

            if (nums[i] == k && count1 > 0) {
                count1++;
            }
            else if (nums[i] == m && count2 > 0) {
                count2++;
            }
            else if (count1 == 0) {
                k = nums[i];
                count1 = 1;
            }
            else if (count2 == 0) {
                m = nums[i];
                count2 = 1;
            }
            else {
                // Current element matches neither candidate
                // Cancel one occurrence of both candidates
                count1--;
                count2--;
            }
        }

        // Phase 2: Verify actual frequencies
        count1 = 0;
        count2 = 0;

        for (int i = 0; i < n; i++) {
            if (nums[i] == k)
                count1++;

            else if (nums[i] == m)
                count2++;
        }

        // Phase 3: Return elements appearing more than n/3 times
        vector<int> ans;

        if (count1 > n / 3)
            ans.push_back(k);

        if (count2 > n / 3)
            ans.push_back(m);

        return ans;
    }
};
