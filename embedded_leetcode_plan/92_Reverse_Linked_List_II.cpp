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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy;
        dummy.next = head;
        ListNode* prevStart = &dummy;
        for(int i = 0; i < (left - 1); i ++){
            prevStart = prevStart->next;
        }

        ListNode* cur = prevStart -> next;
        for(int i = 0; i < (right - left); i ++){
            ListNode* target = cur -> next;
            cur -> next = target -> next;
            target -> next = prevStart -> next;
            prevStart -> next = target;
        }
        return dummy.next;
    }
};