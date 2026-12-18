class Solution {
public:
    int maxArea(vector<int>& heights) {
        int hSize = (int)heights.size();
        // objective: maximize area
        // area = width * height
        // width = (iR - iL)
        // height = min(heights[iL], heights[iR])

        auto fnCalcArea = [&](int i, int r) {
            return std::min<int>(heights[i], heights[r]) * (r - i);
        };

        // start with widest option
        int iL = 0;
        int iR = hSize - 1;
        int maxSize = 0;
        while (iL < iR) {
            maxSize = std::max<int>(maxSize, fnCalcArea(iL, iR));
            if(heights[iR] > heights[iL]) {
                ++iL;
            } else {
                --iR;
            }
        }

        return maxSize;
    }
};
