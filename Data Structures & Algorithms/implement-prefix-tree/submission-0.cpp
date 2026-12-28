class PrefixTree {
public:
    PrefixTree() {
        m_tree.isWord = false;
        m_tree.children.clear();
    }
    
    void insert(string word) {
        TreeNode* pNode = &m_tree;
        for(char c: word) {
            if(pNode->children.find(c) == pNode->children.end()) {
                pNode->children[c] = new TreeNode();
            }
            pNode = pNode->children[c];
        }
        pNode->isWord = true;
    }
    
    bool search(string word) {
        TreeNode* pNode = &m_tree;
        for(char c: word) {
            if(pNode->children.find(c) == pNode->children.end()) {
                return false;
            }
            pNode = pNode->children[c];
        }

        return pNode->isWord;
    }
    
    bool startsWith(string prefix) {
        TreeNode* pNode = &m_tree;
        for(char c: prefix) {
            if(pNode->children.find(c) == pNode->children.end()) {
                return false;
            }
            pNode = pNode->children[c];
        }

        return true;
    }
private:
    struct TreeNode {
        std::unordered_map<char, TreeNode*> children;
        bool isWord;
        TreeNode() {
            children.clear();
            isWord = false;
        }
    };

    TreeNode m_tree;
};
