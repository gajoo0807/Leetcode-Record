class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0) return 0;
        int m = coins.size(), n = amount;
        vector<vector<int>> dp(m + 1, vector<int>(n + 1, -1));
        for(int i = 1; i <= m; i ++) dp[i][0] = 0;
        for(int i = 1; i <= m; i ++){
            for(int j = 1; j <= n; j ++){
                int val1 = dp[i-1][j];
                int val2 = (j - coins[i-1] >= 0)?dp[i][j - coins[i-1]]:-1;
                if(val1 == -1 && val2 == -1) dp[i][j] = -1;
                else if(val1 == -1) dp[i][j] = val2 + 1;
                else if(val2 == -1) dp[i][j] = val1;
                else dp[i][j] = min(val1, val2 + 1);
            }
        }
        return dp[m][n];
    }
};