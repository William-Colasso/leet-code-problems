class Solution {
public:
    bool hasCycle(ListNode *head) {
        const int MARCA = INT_MAX;
        while (head != nullptr) {
            if (head->val == MARCA) return true;
            head->val = MARCA;
            head = head->next;
        }
        return false;
    }
};