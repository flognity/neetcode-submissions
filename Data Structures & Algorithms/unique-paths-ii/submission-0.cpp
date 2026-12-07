class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int rowSize = (int)obstacleGrid.size();
        int colSize = (int)obstacleGrid[0].size();
        // check input for impossible paths
        if( obstacleGrid[0][0] == 1 
        ||  obstacleGrid[rowSize - 1][colSize - 1] == 1) {
            return 0;
        }

        std::vector<int> thisRow(colSize, 0);
        std::vector<int> prevRow(colSize, 0);

        for(int row = rowSize - 1; row >= 0 ; --row) {
            if(obstacleGrid[row][colSize - 1] == 1)
                thisRow[colSize - 1] = 0;
            else
                thisRow[colSize - 1] = (row == rowSize - 1) ? 1 : prevRow[colSize - 1];

            for(int col = colSize - 2; col >= 0; --col) {
                if(obstacleGrid[row][col] == 1)
                    thisRow[col] = 0;
                else
                    thisRow[col] = prevRow[col] + thisRow[col + 1];
            }

            prevRow = thisRow;
        }

        return thisRow[0];
    }
};