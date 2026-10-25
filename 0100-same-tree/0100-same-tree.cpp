class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if (p == nullptr && q == nullptr) return true;
        if (p == nullptr || q == nullptr) return false;
        if (p->val != q->val) return false;
        if (sizeOfTree(q) != sizeOfTree(p)) return false;

        while (p && q) {
            if (!p->left || !q->left) {
                if (p->left || q->left) return cleanup(p, q);
                if (p->val != q->val)   return cleanup(p, q);
                p = p->right;
                q = q->right;
            } else {
                TreeNode* a = p->left;
                TreeNode* b = q->left;
                while (a->right && a->right != p &&
                       b->right && b->right != q) {
                    a = a->right;
                    b = b->right;
                }
                bool fioA = (a->right == p);
                bool fioB = (b->right == q);
                if ((a->right == nullptr) != (b->right == nullptr) || fioA != fioB)
                    return cleanup(p, q);

                if (!fioA) {
                    a->right = p;
                    b->right = q;
                    p = p->left;
                    q = q->left;
                } else {
                    a->right = nullptr;
                    b->right = nullptr;
                    if (p->val != q->val) return cleanup(p, q);
                    p = p->right;
                    q = q->right;
                }
            }
        }
        if (p != q) return cleanup(p, q);
        return true;
    }

    // continua o Morris a partir de onde parou, removendo os fios restantes
    bool cleanup(TreeNode* p, TreeNode* q) {
        sizeOfTree(p);
        sizeOfTree(q);
        return false;
    }

    int sizeOfTree(TreeNode* root) {
        TreeNode* curr = root;
        int i = 0;
        while (curr != nullptr) {
            if (curr->left == nullptr) {
                i++;
                curr = curr->right;
            } else {
                TreeNode* pred = curr->left;
                while (pred->right != nullptr && pred->right != curr)
                    pred = pred->right;
                if (pred->right == nullptr) {
                    pred->right = curr;
                    curr = curr->left;
                } else {
                    pred->right = nullptr;
                    i++;
                    curr = curr->right;
                }
            }
        }
        return i;
    }
};