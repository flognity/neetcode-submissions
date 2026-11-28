class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxCount = 0;
        int rowSize = (int)grid.size();
        if(rowSize < 1)
            return maxCount;
        int colSize = (int)grid[0].size();

        auto fnDfs = [&](auto &self, int row, int col) {
            // base case: out of bounds
            if( row < 0 || col < 0
            ||  row >= rowSize || col >= colSize) {
                return 0;
            }
            // base case: no more land or already visited
            if(grid[row][col] == 0) {
                return 0;
            }

            // if we reach this point, we are on land
            int count = 1;

            // mark this element as visited
            grid[row][col] = 0;

            // traverse in all directions from here
            count+= self(self, row + 1, col);
            count+= self(self, row - 1, col);
            count+= self(self, row    , col + 1);
            count+= self(self, row    , col - 1);

            return count;
        };

        int thisCount = 0;
        for(int row = 0; row < rowSize; ++row) {
            for(int col = 0; col < colSize; ++col) {
                if(grid[row][col] == 1) {
                    thisCount = fnDfs(fnDfs, row, col);
                    maxCount = std::max<int>(maxCount, thisCount);
                } 
            }
        }

        return maxCount;
    }
};
