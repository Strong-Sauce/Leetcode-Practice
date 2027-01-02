class Solution {
public:
    int secondHighest(auto& s) {
        uint32_t m = 0;

        for (char c : s)
            if (c <= '9')
                m |= 1u << (c - '0');

        return bit_width(bit_floor(m) ^ m) - 1;
    }
};