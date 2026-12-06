class Solution {
public:
    int climbStairs(int n) {
        // going backwards down the strairs
        // base case: if we start at n, we are already at the top and there 
        // is only one way to get here (doing nothing)
        int nWays    = 1; 
        // base case: if we are 1 step away from the top, there is only one 
        // way to get to the top 
        int prevWays = 1; 

        // each step down presents us with options of all the ways for step i + 1 and i + 2
        for(int i = n - 2; i >= 0 ; --i) {
            int tmp = nWays;
            nWays += prevWays;
            prevWays = tmp;
        }

        return nWays;
    }
};
