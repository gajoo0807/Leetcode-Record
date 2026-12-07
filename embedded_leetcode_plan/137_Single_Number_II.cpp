class Solution {
public:
    int singleNumber(vector<int>& nums) {
        vector<int> record(32, 0);
        for(auto& it: nums){
            for(int shift = 0; shift < 32; shift ++){
                if(it & (1 << shift)) record[shift] ++;
            }
        }
        int ans = 0;
        for(int shift = 0; shift < 32; shift ++){
            ans |= ((record[shift] % 3) << shift);
        }
        return ans;
    }
};