class Solution {
    // Quantos elementos, contando de a[hi] para trás, satisfazem p.
    // Busca exponencial (1, 2, 4, ...) + binária no último intervalo:
    // custa O(log cnt), então é barata quando o bloco é curto.
    template <class Pred>
    static int tailCount(const int* a, int hi, Pred p) {
        long long total = (long long)hi + 1;
        long long good = 0, bound = 1;
        while (bound <= total && p(a[hi - bound + 1])) { good = bound; bound <<= 1; }
        long long lo = good, up = min(bound - 1, total);
        while (lo < up) {
            long long mid = lo + (up - lo + 1) / 2;
            if (p(a[hi - mid + 1])) lo = mid; else up = mid - 1;
        }
        return (int)lo;
    }

public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if (n == 0) return;
        int* a = nums1.data();
        const int* b = nums2.data();
        int i = m - 1, j = n - 1, k = m + n - 1;

        const int MIN_GALLOP = 7;
        int minGallop = MIN_GALLOP;   // limiar adaptativo, como no Timsort

        while (i >= 0 && j >= 0) {
            // Modo simples: um elemento por vez, contando vitórias seguidas
            int winA = 0, winB = 0;
            while (i >= 0 && j >= 0) {
                if (a[i] > b[j]) { a[k--] = a[i--]; ++winA; winB = 0; }
                else             { a[k--] = b[j--]; ++winB; winA = 0; }
                if (winA >= minGallop || winB >= minGallop) break;
            }
            if (i < 0 || j < 0) break;

            // Modo galloping: copia blocos inteiros
            ++minGallop;
            int cntA, cntB;
            do {
                if (minGallop > 1) --minGallop;

                int x = b[j];
                cntA = tailCount(a, i, [x](int v) { return v > x; });
                if (cntA) {
                    copy_backward(a + (i + 1 - cntA), a + (i + 1), a + (k + 1));
                    i -= cntA; k -= cntA;
                }
                if (i < 0) break;

                int y = a[i];   // aqui b[j] >= a[i], logo cntB >= 1
                cntB = tailCount(b, j, [y](int v) { return v >= y; });
                copy(b + (j + 1 - cntB), b + (j + 1), a + (k - cntB + 1));
                j -= cntB; k -= cntB;
            } while (j >= 0 && (cntA >= MIN_GALLOP || cntB >= MIN_GALLOP));
            ++minGallop;
        }

        // Sobras de nums2 são as menores de todas: vão para o início
        copy(b, b + (j + 1), a);
    }
};