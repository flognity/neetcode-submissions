class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int fast = 0 ;
        int slow = 0;

        while(true) {
            slow = nums[slow];
            fast = nums[nums[fast]];
            if(slow == fast) {
                // found the cycle
                // find the intercept
                slow = 0;
                while (true) {
                    slow = nums[slow];
                    fast = nums[fast];
                    if(slow == fast) {
                        // found the start of the cycle
                        return slow;
                    }
                }
            }
        }

        return -1;
    }
};
