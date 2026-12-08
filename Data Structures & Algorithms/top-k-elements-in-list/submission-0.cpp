class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        vector<int> ans;
        for(int val : nums)
            mp[val]++;
        
        priority_queue<pair<int, int>> pq;

        for(const auto& [value, count] : mp){
            pq.push({count, value});
            
        }
        for(int i = 0; i< k ; i++){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};
