class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();

        int i=0, j=n-1;
        int maxWater = INT_MIN;

        while(i<j){
            int w = j-i;       //width
            int h = min(height[i], height[j]);     //height
            int area = w*h;

            maxWater = max(area, maxWater);
            if(height[i] < height[j]) i++;
            else j--;
        }
        return maxWater;
    }
};