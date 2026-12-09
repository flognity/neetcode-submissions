class Solution {
public:

    string encode(vector<string>& strs) {
        string out = "";
        // endoce string with length/string
        for (const string& s : strs) {
            out += to_string(s.size()) + "/" + s;
        }
        return out;
    }

    vector<string> decode(string s) {
        vector<string> out;
        size_t i = 0;
        while (i < s.size()) {
            // find the first slash after index i
            size_t slashPos = s.find('/', i);
            // length of the next string
            int len = stoi(s.substr(i, slashPos - i));
            // add to the output
            out.push_back(s.substr(slashPos + 1, len));
            // search for the next slash after this string was added
            i = slashPos + 1 + len;
        }
        return out;
    }

};
