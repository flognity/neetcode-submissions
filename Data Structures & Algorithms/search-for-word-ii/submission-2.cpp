class Solution {
public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        // option 1: for each word loop through board and find first character of the word and perform BFS
        // problem: this algorithm takes too long
        // observation: BFS may hit multiple words multiple times
        // solution: bild a Trie (Prefix tree) of the words and perform BFS for each node; 
        //    this way we, only loop through the board once
        vector<string> out = {};
        int nRows = board.size();
        int nCols = board[0].size();

        // build the Prefix Tree
        StringTree prefixTree;
        for (string &s: words) {
            StringTree *pNode = &prefixTree;
            for(char c: s) {
                auto& child = pNode->children[c];

                if(child == nullptr)
                    child = std::make_unique<StringTree>();

                pNode = child.get();
            }
            pNode->isWord = true;
        }

        // BFS on the board using the prefix tree as a reference
        auto fnBfs = [&](auto &self, int row, int col, StringTree *pNode, string word, 
                         set<pair<int, int>> &visited) {
            // base case: out of range
            if(row >= nRows || col >= nCols || row < 0 || col < 0)
                return;
            // base case: already visited
            if(visited.find({row, col}) != visited.end())
                return;
            // base case: end of the tree
            if(pNode == nullptr)
                return;

            const auto& it = pNode->children.find(board[row][col]);

            // base case: next char doesn't match
            if(it == pNode->children.end())
                return;

            // found the next character
            StringTree *pChild = it->second.get();

            string newWord = word + it->first;

            // check if we found a word
            if(pChild->isWord) {
                out.push_back(newWord);
                // already added, so unmark this
                pChild->isWord = false;
            }
            
            visited.insert({row, col});

            self(self, row + 1, col    , pChild, newWord, visited);
            self(self, row - 1, col    , pChild, newWord, visited);
            self(self, row    , col + 1, pChild, newWord, visited);
            self(self, row    , col - 1, pChild, newWord, visited);

            // backtrack
            visited.erase({row, col});
        };

        for(int row = 0; row < nRows; ++row) {
            for (int col = 0; col < nCols; ++col) {
                set<pair<int, int>> visited;
                fnBfs(fnBfs, row, col, &prefixTree, "", visited);
            }
        }

        return out;
    }
private:
    struct StringTree {
        std::unordered_map<char, std::unique_ptr<StringTree>> children;
        bool isWord = false;
    };
};
