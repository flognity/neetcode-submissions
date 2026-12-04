class Graph {
public:
    Graph() {}

    void addEdge(int src, int dst) {
        // Ensure dst is also added to the graph as a vertex
        if (graph.count(dst) < 1) {
            graph[dst] = {};
        }
        bool exists = false;
        if(graph.count(src) > 0) {
            // check if neighbor already exists
            for(int &neighbor: graph[src]) {
                if(neighbor == dst) {
                    exists = true;
                    break;
                }
            }
        }
        if(!exists)
            graph[src].push_back(dst);
    }

    bool removeEdge(int src, int dst) {
        bool removed = false;
        if(graph.count(src) > 0) {
            // check if neighbor exists
            for (int i = 0; i < (int)graph[src].size(); ++i) {
                if(graph[src][i] == dst) {
                    std::swap(graph[src][i], graph[src].back());
                    graph[src].pop_back();
                    removed = true;
                    break;
                }
            }
        }
        return removed;
    }

    bool hasPath(int src, int dst) {
        if(src == dst)
            return true;
        if(graph.count(src) < 1)
            return false;

        // We can't just search for src and check for dst because that would be a direct path only.
        // We want to know if ANY path exists. So, a search is necessary
        std::set<int> visited;
        std::queue<int> q;
        q.push(src);
        visited.insert(src);
        while (q.size() > 0) {
            int qSize = (int)q.size();
            while (qSize > 0) {
                int thisIdx = q.front();
                q.pop();
                visited.insert(thisIdx);
                if(graph[thisIdx].size() < 1) {
                    --qSize;
                    continue;
                }
                for(auto &neighbor: graph[thisIdx]) {
                    if(visited.count(neighbor) > 0)
                        continue;
                    if(neighbor == dst)
                        return true;
                    visited.insert(neighbor);
                    q.push(neighbor);
                }

                --qSize;
            }
        }

        return false;
    }
private:
    std::unordered_map<int, vector<int>> graph;
};
