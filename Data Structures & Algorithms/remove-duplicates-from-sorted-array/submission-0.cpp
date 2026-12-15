class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int numsSize = (int)nums.size();
        if (numsSize == 0) return 0;
        int iL = 0;
        int iR = 1;

        while (iR < numsSize) {
            if (nums[iL] != nums[iR]) {
                ++iL;
                nums[iL] = nums[iR];
            } 
            ++iR;
        }


        return iL + 1;
    }
};