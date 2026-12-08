class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t out = 0x0;
        for(uint32_t i = 0; i < sizeof(uint32_t) * 8; ++i) {
            out |= ((n & (1 << i)) != 0) << ((sizeof(uint32_t) * 8 - 1 - i));
        }
        return out;
    }
};
