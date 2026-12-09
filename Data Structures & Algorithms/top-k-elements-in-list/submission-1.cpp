class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>result;
        priority_queue<pair<int,int>>pq;
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        for(auto x : mp){
            pq.push({x.second,x.first});
        }
        for(int i=0;i<k;i++){
            int y=pq.top().second;
            pq.pop();
            result.push_back(y);
        }
        return result;
    }
};
