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
        /*
        step 1. head = head -> next left -1 time find reverseHead
        step 2. do right - left + 1 times
            next = head -> next
            head -> next = prev
            head = next
        reverseHead -> next = reverseFinal -> next
        */
        ListNode dummy;
        dummy.next = head;
        ListNode* prev = nullptr;
        for(int i = 0; i < left-1; i ++) {
            prev = head;
            head = head -> next;
        }
        ListNode* reverseStart = head;
        ListNode* prevStart = (prev)?prev:&dummy;
        prev = head;
        head = head -> next;
        for(int i = 0; i < (right - left); i ++){
            ListNode* next = head -> next;
            head -> next = prev;
            prev = head;
            head = next;
            prevStart -> next = prev;
        }
        reverseStart -> next = head;
        return dummy.next;
    }
};