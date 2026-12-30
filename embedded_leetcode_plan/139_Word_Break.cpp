class Solution {
public:
    bool isMatch(string& s, int end, int siz, string& target){
        int start = end - siz + 1;
        if(start < 0) return false;
        for(int i = start; i <= end; i ++){
            if(target[i-start] != s[i]) return false;
        }
        return true;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        int m = wordDict.size(), n = s.size();
        vector<vector<int>> dp(n, vector<int>(m, 0));
        for(int i = 0; i < n; i ++){
            for(int j = 0; j < m; j ++){
                string target = wordDict[j];
                int k = target.size();
                if(!isMatch(s, i, k, target)){
                    dp[i][j] = false;
                    continue;
                }
                if(i-k+1 == 0){
                    dp[i][j] = 1;
                    continue;
                }
                int row = i - k;
                for(int a = 0; a < m; a ++){
                    if(dp[row][a] == 1){
                        dp[i][j] = 1;
                        break;
                    }
                }
            }
        }
        for(int i = 0; i < m; i ++){
            if(dp[n-1][i] == 1) return 1;
        }
        return 0;
    }
};