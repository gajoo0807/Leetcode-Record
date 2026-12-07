class Solution {
public:
    int getSum(int a, int b) {
        unsigned int ans = 0;
        unsigned int ua = (unsigned int)a;
        unsigned int ub = (unsigned int)b;
        bool cur_a, cur_b;
        bool carry = 0;

        for(unsigned int mask = 1; mask != 0; mask <<= 1){
            cur_a = ua & mask;
            cur_b = ub & mask;

            ans |= ((cur_a ^ cur_b) ^ carry)?mask:0;
            carry = ((cur_a & cur_b) | (cur_b & carry) | (carry & cur_a)); 
        }
        return (int)ans;
    }
};