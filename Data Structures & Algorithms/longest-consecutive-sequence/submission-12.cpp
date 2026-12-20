class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        unordered_set<int> arr;
        for(int n : nums) arr.insert(n);
        int count=1, max=1;
        for(int a : arr) {
            if(!arr.count(a-1)) {
                int num=a;
                while(arr.count(num+1)) {
                    count++;
                    num++;
                }
                if(count>max) max=count;
                count=1;
            }
        }
        return max;
    }
};
