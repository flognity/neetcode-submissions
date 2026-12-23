class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = (int)nums.size();
        // keep track of prefixes BEFORE the current index 
        // that would give us the sum of k, i.e. how many prefixes BEFORE current i are there, 
        // that would give us a sum of k given the current prefix at i
        unordered_map<int, int> prefixCounts;
        prefixCounts[0] = 1; // diff of 0 always exists (sub-array from i to i)
        int prefix = 0;
        int out = 0;

        for(int i = 0; i < n; ++i) {
            // calculate current prefix
            prefix += nums[i];
            // check if there was any prefix BEFORE that we could substract to get to k
            if(prefixCounts.count(prefix - k) > 0) {
                out += prefixCounts[prefix - k];
            }
            // keep track of the current prefix
            ++prefixCounts[prefix];
        }

        return out;
    }
};