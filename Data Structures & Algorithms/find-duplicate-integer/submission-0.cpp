class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        std::unordered_set<int> s;
        int i = 0;
        while(i < (int)nums.size()) {
            if(s.find(nums[i]) != s.end()) {
                return nums[i];
            }
            s.insert(nums[i]);
            ++i;
        }

        return -1;
    }
};
