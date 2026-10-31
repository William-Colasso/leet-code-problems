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
    ListNode* getIntersectionNode(ListNode* headA, ListNode* headB) {
        ListNode* t = headB;
        ListNode* r = headB;
        while(t!=nullptr){
            t->val = t->val*-1;
            t= t->next;
        }
        t=headA;
        while(t!=nullptr){
            if(t->val<1) break;
            t=t->next;
        }

        while(r!=nullptr){
            r->val = r->val*-1;
            r= r->next;
        }
        


        return t;

    }
};