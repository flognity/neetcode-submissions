class Solution {
public:
    int rob(vector<int>& nums) {
        int nHouses = (int)nums.size();
        if(nHouses == 1)
            return nums[0];
        if(nHouses == 2)
            return std::max<int>(nums[0], nums[1]);

        //base case:
        std::vector<int> vMax(nHouses);
        vMax[0] = nums[0];
        vMax[1] = std::max<int>(nums[0], nums[1]);

        for(int i = 2; i < nHouses; ++i) {
            vMax[i] = std::max<int>(nums[i] + vMax[i - 2], vMax[i - 1]);
        }

        return vMax[nHouses - 1];
    }
};
