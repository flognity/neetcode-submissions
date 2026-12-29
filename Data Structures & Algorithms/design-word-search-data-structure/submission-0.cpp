class WordDictionary {
public:
    WordDictionary() { }
    
    void addWord(string word) {
        WordTree *pNode = &m_root;
        for(char c: word) {
            auto& child = pNode->children[c];

            if(child == nullptr)
                child = std::make_unique<WordTree>();

            pNode = child.get();

        }
        pNode->isWord = true;
    }
    
    bool search(string word) {
        return searchInNode(word, 0, &m_root);
    }
private:
    struct WordTree {
        std::unordered_map<char, std::unique_ptr<WordTree>> children;
        bool isWord = false;
    };

    bool searchInNode(const string& word, size_t index, WordTree* pNode) {
        if (index == word.size()) {
            return pNode->isWord;
        }
        char c = word[index];
        if (c == '.') {
            for (const auto& cPair : pNode->children) {
                if (searchInNode(word, index + 1, cPair.second.get())) {
                    return true;
                }
            }
            return false;
        } else {
            auto it = pNode->children.find(c);
            if (it == pNode->children.end()) {
                return false;
            }
            return searchInNode(word, index + 1, it->second.get());
        }
    }

    WordTree m_root;
};