class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        unordered_map<string, vector<pair<string, double>>> adjList;
        int n = equations.size();
        vector<double> ans;
        for(int i = 0; i < n; i ++){
            vector<string> curEq = equations[i];
            double val = values[i];
            adjList[curEq[1]].push_back({curEq[0], val});
            adjList[curEq[0]].push_back({curEq[1], 1.0 / val});
        }
        int m = queries.size();
        for(int i = 0; i < m; i ++){
            string start = queries[i][1];
            string end = queries[i][0];
            if(adjList.find(start) == adjList.end() || adjList.find(end) == adjList.end()){
                ans.push_back(-1.0);
                continue;
            }
            if(start == end) {
                ans.push_back(1.0);
                continue;
            }
            unordered_set<string> hasSeen;
            queue<pair<string, double>> q;
            q.push({start, 1.0});
            bool getToEnd = 0;
            while(!q.empty()){
                pair<string, double> target = q.front();
                q.pop();
                if(target.first == end) {
                    ans.push_back(target.second);
                    getToEnd = 1;
                    break;
                }
                hasSeen.insert(target.first);
                for(auto& neighbor: adjList[target.first]){
                    if(hasSeen.find(neighbor.first) != hasSeen.end()) continue;
                    q.push({neighbor.first, target.second * neighbor.second});
                }
            }
            if(!getToEnd) ans.push_back(-1.0); 
        }
        return ans;
    }
};