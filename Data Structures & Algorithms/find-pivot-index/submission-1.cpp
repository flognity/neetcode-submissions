class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        vector<int> prefix(nums.size(), 0);
        prefix[0] = nums[0];
        for(size_t i = 1; i < nums.size(); ++i) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        for(size_t i = 0; i < nums.size(); ++i) {
            int sumLeft = 0;
            if(i > 0)
                sumLeft = prefix[i - 1];
            if(sumLeft == (prefix[nums.size() - 1] - prefix[i]))
                return (int)i;
        }

        return -1;
    }
};