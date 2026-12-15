class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(!node) return nullptr;
        queue<Node*> q;
        unordered_map<Node*, Node*> relation; // old, new
        q.push(node);
        Node* cloneRoot = new Node(node->val, {});
        relation[node] = cloneRoot;
        while(!q.empty()){
            Node* targetOld = q.front();
            q.pop();

            for(Node* neighbor: targetOld->neighbors){
                if(relation.find(neighbor) == relation.end()) {
                    Node* cloneNeighbor = new Node(neighbor->val, {});
                    relation[neighbor] = cloneNeighbor;
                    q.push(neighbor);
                }
                relation[targetOld]->neighbors.push_back(relation[neighbor]);
            }
        }
        return relation[node];
    }
};