class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for(int a=0; a<nums.size()-2; a++) {
            int i=a+1, j=nums.size()-1;
            while(i<j) {
                if (nums[a]+nums[i]+nums[j]==0) {
                    if(find(ans.begin(), ans.end(), vector<int>{nums[a], nums[i], nums[j]})==ans.end()) {
                        ans.push_back({nums[a], nums[i], nums[j]});
                    }
                    i++;
                }
                else if (nums[a]+nums[i]+nums[j]<0) {
                    int temp=nums[i];
                    while(nums[i]==temp && i<=j) i++;
                }
                else {
                    int temp=nums[j];
                    while(nums[j]==temp && j>a) j--;
                }
            }
        }
        return ans;
    }
};
