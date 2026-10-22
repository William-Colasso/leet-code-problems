class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string r = "";
        int charIdx = 0;

        for (int i = 0; i < strs[0].size(); i++) {
            char target = strs[0][i];
            bool add = false;
            for (int j = 0; j < strs.size(); j++) {
                if (strs[j].size()-1 < charIdx) {
                    return r;
                } else if (target != strs[j][charIdx]) {

                    return r;
                }
            }
            r += target;
            charIdx++;
        }
        return r;
    }
};