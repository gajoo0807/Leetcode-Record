class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        int m = heights.size(), n = heights[0].size();
        vector<vector<int>> curMinOfNode(m, vector<int>(n, INT_MAX));
        auto cmp = [](const vector<int>& a, vector<int> &b){
            return a[2] > b[2];
        };
        priority_queue<vector<int>, vector<vector<int>>, decltype(cmp)> q(cmp); // (row, col, val)
        q.push({0, 0, 0});
        int step[4][2] = {
            {0, 1},
            {0, -1},
            {1, 0},
            {-1, 0}
        };
        while(!q.empty()){
            vector<int> target = q.top();
            q.pop();
            if(target[0] == m - 1 && target[1] == n-1) return target[2];
            if(target[2] >= curMinOfNode[target[0]][target[1]]) continue;
            curMinOfNode[target[0]][target[1]] = target[2];
            for(int i = 0; i < 4; i ++){
                int row = target[0] + step[i][0];
                int col = target[1] + step[i][1];
                if(row < 0 || row >= m || col < 0 || col >= n) continue;
                int effort = max(target[2], abs(heights[row][col] - heights[target[0]][target[1]]));
                q.push({row, col, effort});
            }
        }
        return curMinOfNode[m-1][n-1];
    }
};