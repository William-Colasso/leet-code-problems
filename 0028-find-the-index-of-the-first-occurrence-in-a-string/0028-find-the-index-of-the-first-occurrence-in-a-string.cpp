class Solution {
public:
    int strStr(string haystack, string needle) {
        int n = haystack.size(), m = needle.size();
        for (int i = 0; i + m <= n; i++) {
            if (haystack[i] == needle[0]) {
                for (int j = 0; j < m; j++) {
                    if (!(needle[j] == haystack[i + j]))  break;
                    
                    if (j + 1 == m)
                        return i;
                }
            }
        }
        return -1;
    }
};