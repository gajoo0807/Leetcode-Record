class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();
        vector<vector<int>> isReach(m, vector<int>(n, 0));
        queue<pair<int, int>> reachPac, reachAtl;
        vector<vector<int>> ans;
        for(int i = 0; i < m; i ++){
            isReach[i][0] = 1;
            reachPac.push({i, 0});
            if(isReach[i][n-1] == 1){
                isReach[i][n-1] = 3;
                ans.push_back({i, n-1});
            }else{
                isReach[i][n-1] = 2;
            }
            reachAtl.push({i, n-1});
        }
        for(int j = 0; j < n; j ++){
            if(isReach[0][j] == 2) {
                isReach[0][j] = 3;
                ans.push_back({0, j});
            }else if(isReach[0][j] == 0){
                isReach[0][j] = 1;
            }
            reachPac.push({0, j});

            if(isReach[m-1][j] == 1) {
                isReach[m-1][j] = 3;
                ans.push_back({m-1, j});
            }else if(isReach[m-1][j] == 0){
                isReach[m-1][j] = 2;
            }
            reachAtl.push({m-1, j});
        }

        int dists[4][2] = {
            {-1, 0},
            {1, 0},
            {0, -1},
            {0, 1}
        };
        while(!reachPac.empty()){
            pair<int, int> target = reachPac.front();
            reachPac.pop();
            for(const auto& dist: dists){
                int row = target.first + dist[0];
                int col = target.second + dist[1];
                if(row < 0 || row >= m || col < 0 || col >= n || isReach[row][col] & 1 || heights[row][col] < heights[target.first][target.second]) continue;
                if(isReach[row][col] == 2) {
                    isReach[row][col] = 3;
                    ans.push_back({row, col});
                }else isReach[row][col] = 1;
                reachPac.push({row, col});
            }
        }

        while(!reachAtl.empty()){
            pair<int, int> target = reachAtl.front();
            reachAtl.pop();
            for(const auto& dist: dists){
                int row = target.first + dist[0];
                int col = target.second + dist[1];
                if(row < 0 || row >= m || col < 0 || col >= n || isReach[row][col] >= 2 || heights[row][col] < heights[target.first][target.second]) continue;
                if(isReach[row][col] == 1){
                    isReach[row][col] = 3;
                    ans.push_back({row, col});
                }else isReach[row][col] = 2;
                reachAtl.push({row, col});
            }
        }
        return ans;
    }
};