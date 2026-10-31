/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        if(head==nullptr || head->next == nullptr) return false;
        ListNode* fast = head->next->next;
        ListNode* slow = head;
        while(fast!=nullptr){
            if(fast== slow) return true;
            if(fast->next ==nullptr) return false;
            
                slow = slow->next;
                fast= fast->next->next;
            
        }
        return false;
    }
};