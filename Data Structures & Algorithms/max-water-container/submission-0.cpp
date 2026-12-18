class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size();
        int i=0;
        int j=n-1;
        int maxWater=0;
        while(i<j){
            int width=j-i;
            int height=min(heights[i],heights[j]);
            int area=width * height;
            maxWater=max(maxWater,area);
            if(heights[i]<heights[j]){
                i++;    
            }
            else{
                j--;
            }
        }
        return maxWater;
    }
};
