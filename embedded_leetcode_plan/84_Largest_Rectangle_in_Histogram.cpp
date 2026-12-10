class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<pair<int, int>> leftRight(n);
        stack<pair<int, int>> recordRight;
        recordRight.push({heights[0], 0});
        for(int i = 1; i < n; i ++){
            int curH = heights[i];
            while(!recordRight.empty() && curH < recordRight.top().first){
                pair<int, int> target = recordRight.top();
                recordRight.pop();
                leftRight[target.second].second = i - 1;
            }
            recordRight.push({curH, i});
        }

        while(!recordRight.empty()){
            pair<int, int> target = recordRight.top();
            recordRight.pop();
            leftRight[target.second].second = n - 1;
        }

        stack<pair<int, int>> recordLeft;
        recordLeft.push({heights[n-1], n-1});
        for(int i = n-2; i >= 0; i --){
            int curH = heights[i];
            while(!recordLeft.empty() && curH < recordLeft.top().first){
                pair<int, int> target = recordLeft.top();
                recordLeft.pop();
                leftRight[target.second].first = i + 1;
            }
            recordLeft.push({curH, i});
        }

        while(!recordLeft.empty()){
            pair<int, int> target = recordLeft.top();
            recordLeft.pop();
            leftRight[target.second].first = 0;
        }

        int ans = 0;
        for(int i = 0; i < n; i ++){
            int H = heights[i];
            int W = (leftRight[i].second - leftRight[i].first + 1);
            ans = max(ans, H * W);
        }
        return ans;
    }
};