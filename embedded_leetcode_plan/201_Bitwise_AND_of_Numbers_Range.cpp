class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int digits = 0;
        int tmp = right;
        int ans = 0;
        while(tmp){
            digits ++;
            tmp >>= 1;
        }
        for(int i = digits - 1; i >= 0; i --){
            int target = 1 << i;
            if((left & target) == (right & target)) ans |= (right & target);
            else break;
        }
        return ans;
    }
};