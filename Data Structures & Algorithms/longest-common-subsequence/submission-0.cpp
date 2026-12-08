class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int size1 = (int)text1.size();
        int size2 = (int)text2.size();
        if(size1 < 1 || size2 < 1)
            return 0;

        std::vector<int> thisRow(size2, 0);
        std::vector<int> prevRow(size2, 0);

        for(int t1 = size1 - 1; t1 >= 0; --t1) {
            if(text1[t1] == text2[size2 - 1]) {
                thisRow[size2 - 1] = 1;
            } else {
                thisRow[size2 - 1] = prevRow[size2 - 1];
            }

            for(int t2 = size2 - 2; t2 >= 0; --t2) {
                if(text1[t1] == text2[t2]) {
                    thisRow[t2] = 1 + prevRow[t2 + 1];
                } else {
                    thisRow[t2] = std::max(thisRow[t2 + 1], prevRow[t2]);
                }
                
            }
            prevRow = thisRow;
        }
        
        return thisRow[0];
    }
};
