class Solution {
public:
    int getSum(int a, int b) {
         while (b != 0) {

            // Find carry and shift it to the next bit
            unsigned int carry = 
                static_cast<unsigned int>(a & b) << 1;

            // Calculate sum without carry
            a = a ^ b;

            // Update b with carry
            b = carry;
        }

        // Final sum
        return a;
    }
};