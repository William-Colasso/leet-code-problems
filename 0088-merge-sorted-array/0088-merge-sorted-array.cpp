class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int len = m;   // quantidade de elementos válidos em nums1
        int lo = 0;    // limite inferior da busca (aproveita que nums2 é ordenado)

        for (int j = 0; j < n; j++) {
            int x = nums2[j];
            int pos;

            // Escolha inteligente 1: x >= último elemento válido -> vai no final, sem busca
            if (len == 0 || x >= nums1[len - 1]) {
                pos = len;
            }
            // Escolha inteligente 2: x < nums1[len-1], então a resposta está em [lo, len-1]
            else {
                int l = lo, r = len - 1;
                while (l < r) {
                    int mid = l + (r - l) / 2;
                    if (nums1[mid] <= x) l = mid + 1;  // x é maior/igual: vai para a direita
                    else r = mid;                      // x é menor: vai para a esquerda (mid pode ser a resposta)
                }
                pos = l;  // primeira posição com nums1[pos] > x
            }

            // Abre espaço deslocando os elementos para a direita
            for (int k = len; k > pos; k--) {
                nums1[k] = nums1[k - 1];
            }
            nums1[pos] = x;
            len++;

            // Como nums2 é ordenado, o próximo elemento nunca vai antes de pos + 1
            lo = pos + 1;
        }
    }
};