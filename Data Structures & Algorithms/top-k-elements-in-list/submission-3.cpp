class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> temp;
        for(int n : nums) temp[n]++;
        vector<pair<int, int>> arr(temp.begin(), temp.end());
        sort(arr.begin(), arr.end(), [](const auto& a, const auto& b){
            return a.second > b.second;
        });
        vector<int> ans;
        for(int i=0; i<k; i++) ans.push_back(arr[i].first);
        return ans;
    }
};
