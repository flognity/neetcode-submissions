class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = nums[0];
        int currSum = 0;
        for(int &i: nums) {
            currSum = std::max<int>(currSum, 0) + i;
            maxSum = std::max<int>(currSum, maxSum);
        }
        return maxSum;
    }
};
