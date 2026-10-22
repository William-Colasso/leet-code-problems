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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head==nullptr) return head;
        ListNode* curr = head->next;
        ListNode* last = head;
        while (curr != nullptr) {
          
            if (last->val == curr->val) {
                last->next = curr->next;
                curr = last==nullptr ? nullptr : last->next;
            } else {
                last = last->next;
                curr = curr->next;
            }
        }

        return head;
    }
};