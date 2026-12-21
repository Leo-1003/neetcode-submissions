class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> water(height.size());
        int maxHeight=0;
        for(int h : height) {
            if(h>maxHeight) maxHeight=h;
        }
        int area=0;
        for(int h=1; h<=maxHeight; h++) {
            int l=0, r=height.size()-1;
            while(height[l]<h) l++;
            while(height[r]<h) r--;
            if(l==r) break;
            int temp=r-l;
            while(l<r) {
                if(height[r]>=h) temp--;
                r--;
            }
            area+=temp;
        }
        return area;
    }
};
