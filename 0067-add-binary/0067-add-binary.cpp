class Solution {
public:
    string addBinary(string a, string b) {
        string* higher = a.length() > b.length() ? &a : &b;
        string* lower = a.length() > b.length() ? &b : &a;
        int n = higher->length() - 1;
        int m = lower->length() - 1;
        bool isAdding = false;
        for (int i = 0; i <= n; i++) {
            if ((m - i) < 0) {
                if (isAdding) {
                    if (((*higher)[n - i]) == '1') {
                        (*higher)[n - i] = '0';
                    } else {
                        (*higher)[n - i] = '1';
                        isAdding = false;
                        break;
                    }
                } else
                    break;
            } else {
                if ((*higher)[n - i] == (*lower)[m - i] &&
                    (*higher)[n - i] == '1') {
                    (*higher)[n - i] = isAdding ? '1' : '0';
                    isAdding = true;
                } else if ((*higher)[n - i] != (*lower)[m - i]) {
                    if (isAdding) {
                        (*higher)[n - i] = '0';
                    } else {
                        (*higher)[n - i] = '1';
                    }
                } else if ((*higher)[n - i] == (*lower)[m - i] &&
                           (*higher)[n - i] == '0') {
                    if (isAdding) {
                        (*higher)[n - i] = '1';
                        isAdding = false;
                    }
                }
            }
        }
        if (isAdding)
            higher->insert(0, 1, '1');

        return *higher;
    }
};