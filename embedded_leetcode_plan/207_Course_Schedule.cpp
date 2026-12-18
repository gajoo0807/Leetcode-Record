class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> courseRelation(numCourses, vector<int>{});
        vector<int> numOfEdge(numCourses, 0);
        queue<int> q;
        for(auto& pre: prerequisites){
            courseRelation[pre[0]].push_back(pre[1]);
            numOfEdge[pre[1]] ++;
        }
        for(int i = 0; i < numCourses; i ++){
            if(numOfEdge[i] == 0) q.push(i);
        }
        while(!q.empty()){
            int target = q.front();
            q.pop();
            numCourses --;
            for(auto& i: courseRelation[target]){
                numOfEdge[i] --;
                if(numOfEdge[i] == 0) q.push(i);
            }
        }
        return (numCourses == 0)?true:false;
    }
};