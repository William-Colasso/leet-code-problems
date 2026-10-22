class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size() - 1;
        if (digits[n] != 9) {
            digits[n] = digits[n] + 1;
            return digits;
        }

        for (int i = n; i >= 0; i--) {

             if (digits[i] == 9 && i != 0) {
                digits[i] = 0;
                continue;
            }
            else if (digits[i] + 1 > 9 ) {
                digits[i] = 0;
                digits.insert(digits.begin(), 1);
            }
            else {
                digits[i]++;
            }
            return digits;
        }
        return digits;
    }
};