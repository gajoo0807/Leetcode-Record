/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int sz = 0;
        ListNode* tmp = head;
        while(tmp){
            sz ++;
            tmp = tmp->next;
        }
        ListNode dummy(0);
        dummy.next = head;
        int removeIdx = sz - n;
        std::cout<<removeIdx<<std::endl;

        ListNode* prev = &dummy;
        int curIdx = 0;

        for(ListNode* cur = head; cur != nullptr; cur = cur->next, curIdx ++){
            if(curIdx == removeIdx) prev->next = cur->next;
            prev = cur;
        }
        return dummy.next;
    }
};