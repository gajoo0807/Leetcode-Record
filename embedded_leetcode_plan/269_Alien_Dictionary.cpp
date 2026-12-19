class Solution {
public:
    string alienOrder(vector<string>& words) {
        vector<unordered_set<int>> adjList(26);
        vector<int> inDegree(26, 0);
        int n = words.size();
        vector<int> hasShowUp(26, 0);
        queue<int> q;
        string ans = "";

        for(int i = 0; i < n-1; i ++){
            string n1 = words[i], n2 = words[i+1];
            int m = min(n1.size(), n2.size());
            int j = 0;
            int idx = -1;

            for(j = 0; j < m; j ++){
                if(n1[j] != n2[j] && idx == -1) idx = j;
                hasShowUp[n1[j] - 'a'] ++;
                hasShowUp[n2[j] - 'a'] ++;
            }
            if(idx != -1) {
                adjList[n1[idx]-'a'].insert(n2[idx]-'a');
                // inDegree[n2[idx]-'a'] ++;
            }else{
                if(n1.size() > n2.size()) return "";
            }

            if(n1.size() > n2.size()){
                for(int k = m; k < n1.size(); k ++) hasShowUp[n1[k] - 'a']++;
            }else{
                for(int k = m; k < n2.size(); k ++) hasShowUp[n2[k] - 'a']++;
            }
        }

        if(n == 1){
            string n1 = words[0];
            for(auto& k: n1){
                hasShowUp[k-'a'] ++;
            }
        }

        for(int i = 0; i < 26; i ++){
            for(auto& j: adjList[i]) inDegree[j] ++;
        }

        int sumChar = 0;

        for(int i = 0; i < 26; i ++){
            if(hasShowUp[i] != 0) sumChar ++;
            if(inDegree[i] == 0 && hasShowUp[i] != 0) {
                q.push(i);
            }
        }

        while(!q.empty()){
            int target = q.front();
            q.pop();
            if(hasShowUp[target] == 0) return "";
            hasShowUp[target] = 0;
            ans.push_back(target + 'a');
            for(auto& i: adjList[target]){
                inDegree[i] --;
                if(inDegree[i] == 0) q.push(i);
            }
        }

        return (ans.size() == sumChar)?ans:"";
    }
};