class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minLength = (int)nums.size() + 1;
        int currSum = 0;
        int iL = 0;

        for(int i = 0; i < nums.size(); ++i) {
            // add the next number
            currSum += nums[i];
            
            while (currSum >= target) {
                // found a valid sub-array
                minLength = std::min<int>(minLength, i - iL + 1);
                currSum -= nums[iL];
                ++iL;
            } 
        } 

        return minLength == (int)nums.size() + 1 ? 0 : minLength;
    }
};