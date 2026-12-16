class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // Example:
        // -20 -10 -5 -5 2 6 6 8 10 10
        // -20 -10 -5  2 6 6 8   10 10
        // -20 -10 -5  2 6 8 10 
        int numsSize = (int)nums.size();
        if(numsSize <= 1)
            return numsSize;

        int iR = 1;
        int iL = 0;
        while(iR < numsSize) {
            if(nums[iR] != nums[iR - 1]) {
                ++iL;
                nums[iL] = nums[iR];
            }
            ++iR;
        }

        return iL + 1;
    }
};