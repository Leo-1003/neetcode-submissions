class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> temp;
        for(int n : nums) temp[n]++;
        priority_queue<pair<int, int>> pq;
        for(const auto& p : temp) pq.push({p.second, p.first});
        vector<int> ans;
        for(int i=0; i<k; i++) {
            auto top = pq.top();
            ans.push_back(top.second);
            pq.pop();
        }
        return ans;
    }
};
