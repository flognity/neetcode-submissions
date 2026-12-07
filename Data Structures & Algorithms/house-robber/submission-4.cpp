class Solution {
public:
    int rob(vector<int>& nums) {
        int nHouses = (int)nums.size();
        if(nHouses == 1)
            return nums[0];

        //base case:
        int prevMax = 0;
        int thisMax = 0;

        for(int i = 0; i < nHouses; ++i) {
            int newMax = std::max<int>(nums[i] + prevMax, thisMax);
            prevMax = thisMax;
            thisMax = newMax;
        }

        return thisMax;
    }
};
