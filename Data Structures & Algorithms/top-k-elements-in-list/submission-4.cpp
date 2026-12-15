class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> arr;
        for(int n : nums) arr[n]++;
        vector<vector<int>> temp(nums.size()+1);
        for(const auto& a : arr) temp[a.second].push_back(a.first);
        vector<int> ans;
        for (int i = temp.size() - 1; i >= 0 && ans.size() < k; i--) {
            for (int x : temp[i]) {
                ans.push_back(x);
                if (ans.size() == k) break;
            }
        }
        return ans;
    }
};
