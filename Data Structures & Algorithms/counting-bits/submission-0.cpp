class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> bitCount(n + 1, 0);
        for(int num = 0; num <= n; ++num) {
            for(uint16_t i = 0; i < sizeof(uint16_t) * 8; ++i) {
                if((num & (1 << i)) != 0)
                    ++bitCount[num];
            }
        }
        return bitCount;
    }
};
