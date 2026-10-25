class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        if (n == 0) return;  // nada a mesclar (e evita iteradores de vetor vazio)

        int i = m - 1, j = n - 1, k = m + n - 1;

        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                int pos = upper_bound(nums1.begin(), nums1.begin() + (i + 1), nums2[j]) - nums1.begin();
                int cnt = i + 1 - pos;
                copy_backward(nums1.begin() + pos, nums1.begin() + (i + 1), nums1.begin() + (k + 1));
                i -= cnt; k -= cnt;
            } else {
                int pos = lower_bound(nums2.begin(), nums2.begin() + (j + 1), nums1[i]) - nums2.begin();
                int cnt = j + 1 - pos;
                copy(nums2.begin() + pos, nums2.begin() + (j + 1), nums1.begin() + (k - cnt + 1));
                j -= cnt; k -= cnt;
            }
        }

        // Sobras de nums2 (os menores de todos) vão para o início
        copy(nums2.begin(), nums2.begin() + (j + 1), nums1.begin());
    }
};