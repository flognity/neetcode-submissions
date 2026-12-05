/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node == nullptr)
            return nullptr;

        std::unordered_map<Node*, Node*> visited;
        std::queue<Node*> q;
        q.push(node);
        visited[node] = new Node(node->val);

        while(q.size() > 0) {
            int qSize = (int)q.size();
            while(qSize > 0) {
                Node* thisNode = q.front();
                q.pop();

                // loop over all neighbors and check if we already visited them
                for(Node *pNode: thisNode->neighbors) {
                    if(visited.count(pNode) == 0) {
                        // not visited yet, so add it
                        visited[pNode] = new Node(pNode->val);
                        q.push(pNode);
                    }
                    // add neighbor reference
                    visited[thisNode]->neighbors.push_back(visited[pNode]);
                }

                --qSize;
            }
        }
        
        return visited[node];
    }
};
