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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode dummy(0);
        ListNode* current = &dummy;

        while (list1 != nullptr && list2 != nullptr) {
            current->next = (list1->val) < (list2->val) ? list1 : list2;
            current = current->next;
            if ((list1->val) < (list2->val)) {
                list1 = list1->next;
            } else {
                list2 = list2->next;
            }
        }

        current->next = list1 ? list1:list2;
        // 10 12 15
        // 2 4 5

        return dummy.next;
    }
};