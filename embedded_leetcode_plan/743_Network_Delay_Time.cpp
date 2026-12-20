class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<pair<int, int>>> adjList(n); // dst node, time to travel
        vector<int> dist(n, INT_MAX);
        int ans = 0;
        auto cmp = [](const pair<int, int>& a, const pair<int, int>& b){
            return a.second > b.second;
        };
        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> q(cmp);
        for(auto& dst: times){
            adjList[dst[0]-1].push_back({dst[1]-1, dst[2]});
        }
        q.push({k-1, 0}); // node, dist
        while(!q.empty()){
            pair<int, int> target = q.top();
            q.pop();
            if(dist[target.first] != INT_MAX) continue; //has visited
            ans = target.second;
            dist[target.first] = target.second;
            for(auto& i: adjList[target.first]){
                q.push({i.first, target.second + i.second});
            }
        }
        for(int i = 0; i < n; i ++){
            if(dist[i] == INT_MAX) return -1;
        }
        return ans;
    }
};