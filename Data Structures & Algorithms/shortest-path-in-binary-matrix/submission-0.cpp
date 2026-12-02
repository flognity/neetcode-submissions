class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int rowSize = grid.size();
        int colSize = grid[0].size();

        if(grid[0][0] != 0 || grid[rowSize -1][colSize -1] != 0)
            return -1;

        int length = 0;
        std::queue<std::pair<int, int>> q;
        q.push({0, 0});
        grid[0][0] = 1;

        // helper function
        auto fnBfs = [&](int row, int col) {
            if( row >= rowSize || col >= colSize
            ||  row < 0 || col < 0
            ||  grid[row][col] == 1)
            {
                return;
            } else {
                // mark visited and add to the queue
                grid[row][col] = 1;
                q.push({row, col});
            }
        };

        std::vector<std::pair<int, int>> dirs = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1},    // horizontal, vertical
            {1, 1}, {-1, -1}, {-1, 1}, {1, -1}}; // diagonal

        while(q.size() > 0) {
            int qSize = q.size();
            ++length;
            while(qSize > 0) {
                // pop the saved element
                auto [row, col] = q.front();
                q.pop();

                // final case
                if(col == colSize -1 && row == rowSize -1) {
                    return length;
                }

                // explore all directions and add them to the queue if valid paths
                for(auto [dr, dc]: dirs) {
                    fnBfs(row + dr, col + dc);
                }
                --qSize;
            }
        }
        
        return -1;
    }
};