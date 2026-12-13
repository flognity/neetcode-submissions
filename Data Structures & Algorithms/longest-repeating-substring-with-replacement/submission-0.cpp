class Solution {
public:
    int characterReplacement(string s, int k) {
        int strSize = (int)s.size();
        int maxSubStr = 0;
        int iL = 0;
        std::unordered_map<char, int> seen;
        int maxCount = 0;

        for(int i = 0; i < strSize; ++i) {
            // keep track of hoe many times each character was seen
            ++seen[s[i]];
            maxCount = std::max<int>(maxCount, seen[s[i]]);

            // k chars can be replaced. Take the current count 
            // minus maxCount to get the count of characters that need replacement
            while((i - iL + 1) - maxCount > k) {
                --seen[s[iL]];
                ++iL;
            }

            maxSubStr = std::max<int>(maxSubStr, i - iL + 1);
        }

        return maxSubStr;
    }
};
