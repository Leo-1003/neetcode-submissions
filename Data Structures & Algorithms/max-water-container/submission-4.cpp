class Solution {
public:
    int maxArea(vector<int>& heights) {
        int area=0, max=0;
        int l=0, r=heights.size()-1;
        while(l<r) {
            int temp=min(heights[l], heights[r]);
            area=temp*(r-l);
            if(area>max) max=area;
            if(heights[l]<heights[r]) {
                while(heights[l]<=temp && l<r) l++;
            }
            else {
                while(heights[r]<=temp && l<r) r--;
            }
        }
        return max;
    }
};
