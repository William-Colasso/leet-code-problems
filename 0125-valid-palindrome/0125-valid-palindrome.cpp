class Solution {
public:
    bool isPalindrome(const string& s) {
        int i = 0, j = s.size() - 1;

        while (i < j) {
            unsigned char l = s[i];
            unsigned char r = s[j];
            if (!(((int)r >= 48 && (int)r <= 57) ||
                  ((int)r >= 65 && (int)r <= 90) ||
                  ((int)r >= 97 && (int)r <= 122))) {
                j--;
                continue;
            }
            if (!(((int)l >= 48 && (int)l <= 57) ||
                  ((int)l >= 65 && (int)l <= 90) ||
                  ((int)l >= 97 && (int)l <= 122))) {
                i++;
                continue;
            }

            if (l >= 'A' && l <= 'Z')
                l += 32;
            if (r >= 'A' && r <= 'Z')
                r += 32;
            if (l != r)
                return false;
           
                i++;
                j--;
            
        }
        return true;
    }
};