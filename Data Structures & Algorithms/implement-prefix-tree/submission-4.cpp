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
        const TreeNode* pNode = findNode(word);
        return pNode != nullptr && pNode->isWord;
    }
    
    bool startsWith(string prefix) {
        const TreeNode* pNode = findNode(prefix);
        return pNode != nullptr;
    }
private:
    struct TreeNode {
        std::unordered_map<char, std::unique_ptr<TreeNode>> children;
        bool isWord = false;
    };

    const TreeNode* findNode(const string& word) const {
        const TreeNode* pNode = &m_tree;
        for(char c: word) {
            auto it = pNode->children.find(c);

            if (it == pNode->children.end() || it->second == nullptr)
                return nullptr;

            pNode = it->second.get();
        }

        return pNode;
    }

    TreeNode m_tree;
};
