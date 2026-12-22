class Solution {
public:
    int find(vector<int>& parent, int node){
        if(parent[node] == node) return node;
        int root = find(parent, parent[node]);
        parent[node] = root;
        return root;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> parent(n + 1);
        for(int i = 1; i <= n; i ++) parent[i] = i;
        for(int i = 0; i < n; i ++){
            vector<int> edge = edges[i];
            int a = find(parent, edge[0]), b = find(parent, edge[1]);
            if(a == b) return edge;
            parent[a] = b;
        }
        return {0, 0};
    }
};