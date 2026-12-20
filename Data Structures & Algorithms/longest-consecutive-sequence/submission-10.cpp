class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> arr;
        if(nums.size()==0) return 0;
        for(int n : nums) if(!arr.count(n)) arr.insert(n);
        priority_queue<int> pq;
        for(const auto& p : arr) pq.push(p);
        int count=1, max_count=0;
        int temp=pq.top();
        pq.pop();
        for(int i=0; i<arr.size(); i++) {
            if(pq.top()==temp-1) {
                count++;
            }
            else{
                count=1;
            }
            if(count>max_count) max_count=count;
            temp=pq.top();
            pq.pop();
        }
        return max_count;
    }
};
