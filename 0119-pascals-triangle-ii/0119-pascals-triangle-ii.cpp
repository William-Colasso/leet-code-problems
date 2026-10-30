class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> r(0);
        r.reserve(rowIndex+1);
        r.push_back(1);                      // C(n, 0)
        for (int i = 0; i < rowIndex; i++) {
            r.push_back((long long)r[i] * (rowIndex - i) / (i + 1));
        }
        return r;
    }
};