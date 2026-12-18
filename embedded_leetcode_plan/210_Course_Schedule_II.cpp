class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjList(numCourses, vector<int>{});
        vector<int> inDegree(numCourses, 0);
        vector<int> ans{};
        queue<int> q;
        for(auto& i: prerequisites){
            adjList[i[1]].push_back(i[0]);
            inDegree[i[0]] ++;
        }
        for(int i = 0; i < numCourses; i ++){
            if(inDegree[i] == 0) q.push(i);
        }
        while(!q.empty()){
            int target = q.front();
            q.pop();
            ans.push_back(target);
            for(auto& i: adjList[target]){
                inDegree[i] --;
                if(inDegree[i] == 0) q.push(i);
            }
        }
        return (ans.size() == numCourses)?ans:vector<int>{};
    }
};