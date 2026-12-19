class Solution {
public:
    int trap(vector<int>& height) {
        int heightSize = (int)height.size();
        int maxWater = 0;

        int iL = 0;
        int iR = heightSize - 1;
        int maxLHeight = height[iL];
        int maxRHeight = height[iR];
        while (iL < iR) {
            if(height[iL] > height[iR]) {
                maxRHeight = std::max<int>(height[iR], maxRHeight);
                maxWater += maxRHeight - height[iR];
                --iR;
            } else {
                maxLHeight = std::max<int>(height[iL], maxLHeight);
                maxWater += maxLHeight - height[iL];
                ++iL;
            }
        }
        return maxWater;
    }
};
