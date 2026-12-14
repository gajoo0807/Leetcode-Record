class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        /*
        count the num of orange that is fresh: k => it countdown to 0, return the ans;
        go through every cell and enqueue rotten orange to queue
        for each round
            dequeue rotten orange from queue
            check 4-directionally adj
                if it is fresh, enqueue it to rotten orange queue => to be rotten orange in next round
                => k --
        */
        int m = grid.size(), n = grid[0].size();
        int k = 0, ans = 0;
        queue<pair<int, int>> curRotten;
        for(int i = 0; i < m; i ++){
            for(int j = 0; j < n; j ++){
                if(grid[i][j] == 1) k ++;
                if(grid[i][j] == 2) curRotten.push({i, j});
            }
        }
        int curQSize = 0;
        int dirs[4][2] = {
            {-1, 0},  // 上
            {1, 0},   // 下
            {0, -1},  // 左
            {0, 1}    // 右
        };
        while(k){
            ans ++;
            curQSize = curRotten.size();
            if(curQSize == 0) break;
            for(int i = 0; i < curQSize; i ++){
                pair<int, int> target = curRotten.front();
                curRotten.pop();
                for(const auto& dir: dirs){
                    int row = target.first + dir[0];
                    int col = target.second + dir[1];

                    if(row < 0 || row >= m || col < 0 || col >= n || grid[row][col] != 1) continue;
                    grid[row][col] = 2;
                    curRotten.push({row, col});
                    k --;
                }
            }
        }
        return (curQSize == 0 && k != 0)?-1:ans;
    }
};