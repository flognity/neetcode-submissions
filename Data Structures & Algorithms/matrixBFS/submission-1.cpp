class Solution {
public:
    int shortestPath(vector<vector<int>>& grid) {
        int rowSize = (int)grid.size();
        int colSize = (int)grid[0].size();

        // edge case: no start or no end
        if (grid[0][0] == 1 || grid[rowSize - 1][colSize - 1] == 1) 
            return -1;

        int length = 0;
        std::set<std::pair<int, int>> visited;
        std::queue<std::pair<int, int>> q;
        std::pair<int, int> thisLoc = {0, 0};
        q.push(thisLoc);
        visited.insert(thisLoc);

        auto fnCheckDirection = [&](int row, int col) {

            // check out of bounds or rocks or visited
            if( row < 0 || col < 0
            ||  row >= rowSize || col >= colSize
            ||  grid[row][col] == 1
            ||  visited.count({row, col}) > 0) {
                return;
            } else {
                visited.insert({row, col});
                q.push({row, col});
            }
        };


        while (q.size() > 0) {
            int qSize = q.size();
            while(qSize > 0) {
                thisLoc = q.front();
                q.pop();
                // end condition
                if(thisLoc.first == rowSize - 1 && thisLoc.second == colSize - 1)
                    return length;

                fnCheckDirection(thisLoc.first + 1, thisLoc.second);
                fnCheckDirection(thisLoc.first - 1, thisLoc.second);
                fnCheckDirection(thisLoc.first, thisLoc.second + 1);
                fnCheckDirection(thisLoc.first, thisLoc.second - 1);

                --qSize;
            }

            ++length;
        }

        return -1;
    }
};
