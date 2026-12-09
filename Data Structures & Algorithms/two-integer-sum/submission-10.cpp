class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> arr;
        for(int i=0; i<nums.size(); i++) arr.insert({nums[i], i});
        for(int i=0; i<nums.size(); i++) {
            auto it = arr.find(target-nums[i]);
            if(it!=arr.end() && i!=it->second) {
                vector<int> ans = {i, it->second};
                sort(ans.begin(), ans.end());
                return ans;
            }
        }
    }
};
