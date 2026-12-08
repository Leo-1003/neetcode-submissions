class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i=0; i<nums.size(); i++) {
            if(find(nums.begin()+i+1, nums.end(), target-nums[i]) != nums.end()) {
                int j = find(nums.begin()+i+1, nums.end(), target-nums[i]) - nums.begin();
                vector<int> ans = {i, j};
                return ans;
            }
        }
    }
};
