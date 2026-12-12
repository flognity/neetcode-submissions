class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int strSize = (int)s.size();
        std::unordered_map<char, int> seen;
        int maxLength = 0;
        int iL = 0;
        for(int i = 0; i < strSize; ++i) {
            if(seen.count(s[i]) == 0) {
                // we have not seen this character yet
                maxLength = std::max<int>(maxLength, i - iL + 1);
            } else { // value has been seen
                // erase everything before that
                int duplIdx = seen[s[i]];
                for(int e = iL; e < duplIdx; ++e) {
                    seen.erase(s[e]);
                }

                // set the new left idx
                iL = duplIdx + 1;
            }

            seen[s[i]] = i; // add it to the map
        }

        return maxLength;
    }
};
