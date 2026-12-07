class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<int> currRow(n, 0);
        vector<int> prevRow(n, 0);

        for(int row = m - 1; m > 0; --m) {
            // Can't move further to the right, which leaves us with 1 possible path
            currRow[n - 1] = 1;
            // loop over all possibilities going to the left of the previous one
            for(int col = n - 2; col >= 0; --col) {
                currRow[col] = prevRow[col] + currRow[col + 1];
                prevRow[col] = currRow[col];
            }
        }

        return currRow[0];
    }
};
