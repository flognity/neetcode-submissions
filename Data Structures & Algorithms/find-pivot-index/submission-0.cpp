class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int totalSum = 0;
        for (int x : nums) {
            totalSum += x;
        }

        int sumL = 0;
        for (int i = 0; i < (int)nums.size(); ++i) {
            int sumR = totalSum - sumL - nums[i];
            if (sumL == sumR) {
                return i;
            }
            sumL += nums[i];
        }

        return -1;
    }
};