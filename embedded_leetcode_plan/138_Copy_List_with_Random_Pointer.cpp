/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if(head == nullptr) return nullptr;
        unordered_map<Node*, Node*> old2new;
        Node* temp = head;
        
        while(temp){
            old2new[temp] = new Node(temp->val);
            temp = temp -> next;
        }
        
        for(Node* cur = head; cur != nullptr; cur = cur->next){
            Node* copy = old2new[cur];
            if(old2new[cur->next] == nullptr) copy -> next = nullptr;
            else copy -> next = old2new[cur->next];

            if(old2new[cur->random] == nullptr) copy->random = nullptr;
            else copy->random = old2new[cur->random];
        }
        return old2new[head];
    }
};