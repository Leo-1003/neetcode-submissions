class Solution {
public:
    int maxArea(vector<int>& heights) {
        int area=0, max=0;
        int l=0;
        while(l<heights.size()-1) {
            int tem_l=heights[l];
            int r=heights.size()-1;
            while(l<r) {
                int tem_r=heights[r];
                area=min(heights[l], heights[r])*(r-l);
                if(area>max) max=area;
                while(heights[r]<=tem_r && l<r) r--;
            }
            while(heights[l]<=tem_l && l<heights.size()-1) l++;
        }
        return max;
    }
};
