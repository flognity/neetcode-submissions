class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rowSize = (int)grid.size();
        int colSize = (int)grid[0].size();

        std::queue<std::pair<int, int>> q;
        int time = 0;
        int freshCount = 0;
        // Find the rotten and fresh fruit
        for(int row = 0; row < rowSize; ++row) {
            for(int col = 0; col < colSize; ++col) {
                if(grid[row][col] == 2) {
                    // found a rotten fruit; propagate from there
                    q.push({row, col});
                } else if(grid[row][col] == 1) {
                    // count the fresh fruit
                    ++freshCount;
                }
            }
        }

        std::vector<std::pair<int, int>> dirs = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
        // Breadth first search as long as we have fresh fruit left
        while(q.size() > 0 && freshCount > 0) {
            int qSize = (int)q.size();
            ++time;
            while(qSize > 0) {
                auto [row, col] = q.front();
                q.pop();

                for(auto [dr, dc]: dirs) {
                    int nr = row + dr;
                    int nc = col + dc;
                    // check out of bounds or not fresh fruit
                    if( nr < 0 || nc < 0
                    ||  nr >= rowSize || nc >= colSize
                    ||  grid[nr][nc] != 1)
                    {
                        continue;
                    } else {
                        // mark rotten
                        grid[nr][nc] = 2;
                        --freshCount;
                        // add to the queue
                        q.push({nr, nc});
                    }
                }

                --qSize;
            }
        }

        // if fresh fruit remains, then this task is not solvable
        return freshCount == 0 ? time : -1;
    }
};
