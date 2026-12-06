class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // no prerequisites means we can take all required courses
        if(prerequisites.size() < 1)
            return true;

        // it is required to take courses 0 to (numCourses - 1)

        // this is a graph problem where we need to find a path from 0 to (numCourses - 1)
        // we can make this an adjacency list
        std::unordered_map<int, std::unordered_set<int>> req;
        std::unordered_set<int> visited;
        for(vector<int> &prereq: prerequisites) {
            req[prereq[0]].insert(prereq[1]);
        }

        auto fnDfs = [&](auto &self, int course) {
            // base cases: cycle condition
            if(visited.count(course) > 0) {
                // already visited -> cycle
                return false;
            }
            // base case: no prerequisite needed
            if(req[course].size() == 0) {
                // no prerequisites needed
                return true;
            }

            visited.insert(course);
            for(int requirement: req[course]) {
                if (!self(self, requirement)) {
                    return false;
                }
            }

            //backtrack
            visited.erase(course);
            req[course].clear();
            return true;
        };
        
        for (int i = 0; i < numCourses; ++i) {
            if(!fnDfs(fnDfs, i)) {
                return false;
            }
        }

        return true;
    }
};
