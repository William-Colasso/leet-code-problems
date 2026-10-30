class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> rows(0);
        rows.reserve(numRows);
        for (int i = 1; i <= numRows; i++) {
            vector<int> cols(0);
            cols.reserve(i);
            for (int j = 1; j <= i; j++) {
                if (j - 1 == 0 || j == i) {
                    cols.push_back(1);
                    continue;
                }
                cols.push_back(rows[i - 2][j - 2] + rows[i - 2][j - 1]);
            }
            rows.push_back(std::move(cols));
        }

        return rows;
    }
};