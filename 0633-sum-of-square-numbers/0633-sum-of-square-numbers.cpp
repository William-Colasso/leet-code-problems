class Solution {
public:
    bool judgeSquareSum(int c) {
        int num = c;
        
        for (int p = 2; p * p <= num; ++p) {
            int count = 0;
            while (num % p == 0) {
                num /= p;
                count++;
            }   
            if (p % 4 == 3 && count % 2 != 0) {
                return false;
            }
        }
        if (num > 1 && num % 4 == 3) {
            return false;
        }
        return true;
    }
};
