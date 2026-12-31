class Solution {
public:
    int bitwiseComplement(int n) {
        if (n == 0) return 1;
        int mask = 0;
        int temp = n;

        // Build a mask of all 1s matching the bit length of num
        while (temp > 0) {
            mask = (mask << 1) | 1;
            temp >>= 1;
        }

        // Flip every bit in num using XOR
        return n ^ mask;
    }
};