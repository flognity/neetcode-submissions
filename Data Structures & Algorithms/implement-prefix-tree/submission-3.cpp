class PrefixTree {
public:
    PrefixTree() {}
    
    void insert(string word) {
        TreeNode* pNode = &m_tree;
        for(char c: word) {
            std::unique_ptr<TreeNode> &child = pNode->children[c];

            if(child == nullptr)
                child = std::make_unique<TreeNode>();

            pNode = child.get();
        }
        pNode->isWord = true;
    }
    
    bool search(string word) {
        TreeNode* pNode = &m_tree;
        for(char c: word) {
            if(pNode->children.find(c) == pNode->children.end()) {
                return false;
            }
            pNode = pNode->children[c].get();
        }

        return pNode->isWord;
    }
    
    bool startsWith(string prefix) {
        TreeNode* pNode = &m_tree;
        for(char c: prefix) {
            if(pNode->children.find(c) == pNode->children.end()) {
                return false;
            }
            pNode = pNode->children[c].get();
        }

        return true;
    }
private:
    struct TreeNode {
        std::unordered_map<char, std::unique_ptr<TreeNode>> children;
        bool isWord;
    };

    TreeNode m_tree;
};
