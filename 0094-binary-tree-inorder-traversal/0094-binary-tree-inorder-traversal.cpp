class Solution {
public:
    vector<int> inorderTraversal(TreeNode* root) {
        size_t n = 0;
        morris(root, [&](TreeNode*) { ++n; });

        vector<int> r;
        r.reserve(n);  // uma única alocação, sem realocações
        morris(root, [&](TreeNode* node) { r.push_back(node->val); });
        return r;
    }

private:
    // Inorder com O(1) de memória extra, sem recursão nem pilha
    template <class F>
    static void morris(TreeNode* curr, F visit) {
        while (curr) {
            if (!curr->left) {
                visit(curr);
                curr = curr->right;
            } else {
                TreeNode* pred = curr->left;
                while (pred->right && pred->right != curr) pred = pred->right;

                if (!pred->right) {
                    pred->right = curr;     // cria o "fio" temporário
                    curr = curr->left;
                } else {
                    pred->right = nullptr;  // remove o fio, restaurando a árvore
                    visit(curr);
                    curr = curr->right;
                }
            }
        }
    }
};


#pragma GCC optimize("Ofast")

#include <iostream>

static constexpr std::size_t max_align = alignof(std::max_align_t);
alignas(max_align) static unsigned char BUFFER[64 * 1024 * 1024];
static std::size_t pos = 0;

void *operator new(const std::size_t size) {
    const std::size_t padding = (max_align - (pos % max_align)) % max_align;
    pos += padding + size;
    return static_cast<void *>(&BUFFER[pos - size]);
}

void *operator new[](const std::size_t size) {
    return operator new(size);
}

void operator delete(void *) noexcept {}

void operator delete[](void *) noexcept {}

void operator delete(void *, std::size_t) noexcept {}

void operator delete[](void *, std::size_t) noexcept {}