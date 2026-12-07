class Solution {
public:
    int rob(vector<int>& nums) {
        int nHouses = (int)nums.size();
        if(nHouses == 1)
            return nums[0];

        //base case:
        int prevMax = nums[0];
        int thisMax = std::max<int>(nums[0], nums[1]);

        for(int i = 2; i < nHouses; ++i) {
            int newMax = std::max<int>(nums[i] + prevMax, thisMax);
            prevMax = thisMax;
            thisMax = newMax;
        }

        return thisMax;
    }
};
