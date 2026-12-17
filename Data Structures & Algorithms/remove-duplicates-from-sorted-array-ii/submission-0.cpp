class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int numsSize = (int)nums.size();
        if(numsSize <= 1)
            return numsSize;
        
        int maxOccur = 2;
        // Example:
        // -10 -10 -5 -4 -4 3 5 5 6 6 6 10
        int iL = 0;
        int iR = 1;
        int currCount = 1;
        while(iR < numsSize) {
            if(nums[iR] == nums[iR -1] && currCount < maxOccur) {
                // duplicate found within tolerance
                ++iL;
                nums[iL] = nums[iR];
                ++currCount;
            } else if (nums[iR] == nums[iR -1] && currCount >= maxOccur) {
                // duplicate found outside of tolerance
                ++currCount;
            } else if (nums[iR] != nums[iR -1]) {
                // not a duplicate
                ++iL;
                nums[iL] = nums[iR];
                // reset the count
                currCount = 1;
            }

            ++iR;
        }

        return iL + 1;
    }
};