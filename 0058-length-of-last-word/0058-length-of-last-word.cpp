class Solution {
public:
    int lengthOfLastWord(string s) {
        int iDx = -1;
        int kDx = -1;
        for (int i = s.size() - 1; i >= 0; i--) {
            if (iDx == -1 && s[i] != ' ') {
                iDx = i;
            } else if (iDx != -1 && s[i] == ' ' && kDx==-1) {
                kDx = i;
            }
        }
        return iDx-kDx;
    }
};