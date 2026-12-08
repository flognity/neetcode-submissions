class Solution {
public:
    int hammingWeight(uint32_t n) {
        int count = 0;
        for(uint32_t i = 0; i < (uint32_t)sizeof(uint32_t) * 8; ++i) {
            if((n & (1 << i)) != 0)
                ++count;
        }
        return count;
    }
};
