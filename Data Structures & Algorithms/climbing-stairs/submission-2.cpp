class Solution {
public:
    int climbStairs(int n) {
        int nWays    = 1;
        int prevWays = 1;

        for(int i = 0; i < n - 1; ++i) {
            int tmp = nWays;
            nWays += prevWays;
            prevWays = tmp;
        }

        return nWays;
    }
};
