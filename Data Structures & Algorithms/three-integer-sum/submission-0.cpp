class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> out;
        std::sort(nums.begin(), nums.end());
        int n = nums.size();

        for (int i = 0; i < n - 2; ++i) {
            // skip duplicates
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            // i is the fixed index and iL and iR are the 2 pointers searching
            int iL = i + 1;
            int iR = n - 1;
            while (iL < iR) {
                int sum = nums[i] + nums[iL] + nums[iR];
                if (sum == 0) {
                    out.push_back({nums[i], nums[iL], nums[iR]});
                    // skip duplicates
                    while (iL < iR && nums[iL] == nums[iL + 1]) ++iL;
                    while (iL < iR && nums[iR] == nums[iR - 1]) --iR;
                    ++iL;
                    --iR;
                } else if (sum < 0) {
                    ++iL;
                } else {
                    --iR;
                }
            }
        }

        return out;
    }
};