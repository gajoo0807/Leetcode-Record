class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size() == 0) return nullptr;
        priority_queue<pair<ListNode*, int>, vector<pair<ListNode*, int>>,
            decltype([](const pair<ListNode*, int>& a, const pair<ListNode*, int>& b) {return a.first->val > b.first->val;})> pq;
        int n = lists.size();
        for(int i = 0; i < n; i ++){
            if(lists[i] == nullptr) continue;
            pq.push({lists[i], i});
        }
        if(pq.size() == 0) return nullptr;
        ListNode dummy;
        ListNode* cur = &dummy;

        while(pq.size() != 0){
            pair<ListNode*, int> target = pq.top();
            ListNode* node = target.first;
            int idx = target.second;
            pq.pop();
            cur->next = node;
            cur = node;
            node = node -> next;
            if(node) pq.push({node, idx});
        }
        return dummy.next;
    }
};