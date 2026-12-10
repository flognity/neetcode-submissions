class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int maxSum = nums[0];
        int minSum = nums[0];
        int totalSum = 0;
        int currMax = 0;
        int currMin = 0;

        for(int & i: nums) {
            currMax = std::max<int>(0, currMax) + i;
            currMin = std::min<int>(0, currMin) + i;
            maxSum = std::max<int>(currMax, maxSum);
            minSum = std::min<int>(currMin, minSum);
            totalSum += i;
        }

        return maxSum < 0 ? maxSum : std::max(maxSum, totalSum - minSum);
    }
};