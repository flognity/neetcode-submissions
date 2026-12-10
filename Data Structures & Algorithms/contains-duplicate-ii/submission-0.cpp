class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        std::unordered_set<int> window;

        for(int iL = 0; iL < nums.size(); ++iL) {
            if(iL > k) {
                window.erase(nums[iL - k - 1]);
            }

            if(window.count(nums[iL]) > 0)
                return true;

            window.insert(nums[iL]);
        }

        return false;
    }
};