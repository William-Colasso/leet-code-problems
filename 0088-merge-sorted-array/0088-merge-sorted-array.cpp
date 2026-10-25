class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        vector<int> res;
        res.reserve(m + n);  // alocação exata, sem realocações

        int i = 0, j = 0;
        while (i < m && j < n) {
            if (nums1[i] <= nums2[j]) {
                // Quantos elementos seguidos de nums1 são <= nums2[j]?
                auto end = upper_bound(nums1.begin() + i, nums1.begin() + m, nums2[j]);
                res.insert(res.end(), nums1.begin() + i, end);
                i = end - nums1.begin();
            } else {
                // Quantos elementos seguidos de nums2 são < nums1[i]?
                auto end = lower_bound(nums2.begin() + j, nums2.begin() + n, nums1[i]);
                res.insert(res.end(), nums2.begin() + j, end);
                j = end - nums2.begin();
            }
        }

        // Sobras (só um dos lados ainda tem elementos)
        res.insert(res.end(), nums1.begin() + i, nums1.begin() + m);
        res.insert(res.end(), nums2.begin() + j, nums2.end());

        nums1 = move(res);  // nums1 passa a ter exatamente m+n elementos
    }
};