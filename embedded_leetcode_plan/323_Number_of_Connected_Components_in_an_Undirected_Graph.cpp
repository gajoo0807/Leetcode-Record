class Solution {
public:
    int find(int e, vector<int>& parent){
        if(e == parent[e]) return e;
        int root = find(parent[e], parent);
        parent[e] = root;
        return root;
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<int> parent(n, 0);
        int ans = n;
        for(int i = 0; i < n; i ++) parent[i] = i;
        for(auto& e: edges){
            int a = find(e[0], parent), b = find(e[1], parent);
            if(a != b) ans --;
            parent[a] = parent[b]; 
        }
        return ans;
    }
};