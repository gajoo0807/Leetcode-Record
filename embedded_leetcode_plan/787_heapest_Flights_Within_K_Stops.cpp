class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<pair<int, int>>> adjList(n); // dst, price
        vector<int> stopHasSeen(n, k);
        vector<int> dist(n, INT_MAX);
        auto cmp = [](const vector<int>& a, const vector<int>& b){
            return a[1] > b[1];
        };
        priority_queue<vector<int>, vector<vector<int>>, decltype(cmp)> q(cmp); // node, price, stop
        for(auto& i: flights){
            adjList[i[0]].push_back({i[1], i[2]});
        }
        q.push({src, 0, -1});
        while(!q.empty()){
            vector<int> target = q.top();
            q.pop();
            if(target[2] > stopHasSeen[target[0]]) continue;
            for(auto& neighbor: adjList[target[0]]){
                q.push({neighbor.first, target[1] + neighbor.second, target[2]+1});
            }
            stopHasSeen[target[0]] = target[2];
            dist[target[0]] = min(dist[target[0]], target[1]);
        }
        return (dist[dst] == INT_MAX)?-1:dist[dst];
    }
};