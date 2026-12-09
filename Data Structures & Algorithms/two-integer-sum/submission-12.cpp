class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> arr;
        for(int i=0; i<nums.size(); i++) {
            auto it = arr.find(target-nums[i]);
            if(it!=arr.end()) {
                return {it->second, i};
            }
            arr.insert({nums[i], i});
        }
    }
};
