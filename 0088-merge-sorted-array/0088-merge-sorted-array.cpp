class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int len = m;  
        int lo = 0;    
        for (int j = 0; j < n; j++) {
            int x = nums2[j];
            int pos;
            if (len == 0 || x >= nums1[len - 1]) {
                pos = len;
            }
          
            else {
                int l = lo, r = len - 1;
                while (l < r) {
                    int mid = l + (r - l) / 2;
                    if (nums1[mid] <= x) l = mid + 1;  
                    else r = mid;                     
                }
                pos = l; 
            }
            for (int k = len; k > pos; k--) {
                nums1[k] = nums1[k - 1];
            }
            nums1[pos] = x;
            len++;
            lo = pos + 1;
        }
    }
};