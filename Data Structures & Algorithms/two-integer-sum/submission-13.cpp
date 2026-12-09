class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> arr;
        for(int i=0; i<nums.size(); i++) {
            arr.push_back({nums[i], i});
        }
        sort(arr.begin(), arr.end());

        int i=0, j=nums.size()-1;
        while(i<j) {
            int num = arr[i].first + arr[j].first;
            if(num==target) {
                return {min(arr[i].second, arr[j].second), max(arr[i].second, arr[j].second)};
            }
            else if(num<target) {
                i++;
            }
            else {
                j--;
            }
        }
        return {};
    }
};
