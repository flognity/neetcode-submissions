class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        // compute the prefix product in out
        vector<int> out(n, 1);
        for(int i = 1; i < n; ++i) {
            out[i] = out[i - 1] * nums[i - 1];
        }

        int suffix = 1;
        for(int i = n - 1; i >= 0; --i) {
            // solution is prefix * suffix
            out[i] *= suffix; 
            // calculate the suffix product
            suffix *= nums[i];
        }

        return out;
    }
};