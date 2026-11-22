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
    ListNode* reverseKGroup(ListNode* head, int k) {
        /*
        go through all list
        if remains k nodes => reverse
            prev -> next = cur
            [cur, cur + 1, ... cur + k - 1]
            nxt = cur -> next
            cur -> next = nxt -> next;
            nxt -> next = prev -> next;
            prev -> next = nxt;
        else remain
        */
        ListNode dummy;
        dummy.next = head;
        ListNode* cur = &dummy;

        while(cur){
            ListNode* confirmK = cur -> next;
            for(int i = 0; i < k ; i ++){
                if(!confirmK) return dummy.next;
                confirmK = confirmK -> next;
            }

            ListNode* kHead = cur -> next;

            for(int i = 0; i < k - 1; i ++){
                ListNode* nxt= kHead -> next;
                kHead -> next = nxt -> next;
                nxt -> next = cur -> next;
                cur -> next = nxt;
            }
            cur = kHead;
        }
        return dummy.next;
    }
};