class Solution {
public:
    int climbStairs(int n) {
        // Base cases:
        // There is 1 way to reach step 1
        int nWays    = 1; 
        // There is 1 way to reach step 0 (standing at the ground without moving)
        int prevWays = 1; 

        // For each step, the ways to reach step i is the sum 
        // of ways to reach step (i - 1) and step (i - 2)
        for(int i = 2; i <= n ; ++i) {
            int tmp = nWays;
            nWays += prevWays;
            prevWays = tmp;
        }

        return nWays;
    }
};
