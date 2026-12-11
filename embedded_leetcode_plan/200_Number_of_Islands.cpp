class Solution {
private:
    void updateIsland(vector<vector<char>>& grid, vector<vector<bool>>& isReach, pair<int, int> idx){
        queue<pair<int, int>> q;
        int m = grid.size(), n = grid[0].size();
        q.push(idx);
        while(!q.empty()){
            pair<int, int> target = q.front();
            q.pop();
            for(int i = max(0, target.first - 1); i <= min(m - 1, target.first + 1); i ++){
                if(grid[i][target.second] == '1' && isReach[i][target.second] == 0){
                    isReach[i][target.second] = 1;
                    q.push({i, target.second});
                }
            }

            for(int j = max(0, target.second - 1); j <= min(n - 1, target.second + 1); j ++){
                if(grid[target.first][j] == '1' && isReach[target.first][j] == 0){
                    isReach[target.first][j] = 1;
                    q.push({target.first, j});
                }
            }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<bool>> isReach(m, vector<bool>(n, 0));
        int ans = 0;
        for(int i = 0; i < m; i ++){
            for(int j = 0; j < n; j ++){
                if(grid[i][j] == '1' && isReach[i][j] == 0){
                    isReach[i][j] = 1;
                    ans ++;
                    updateIsland(grid, isReach, {i, j});
                }
            }
        }
        return ans;
    }
};