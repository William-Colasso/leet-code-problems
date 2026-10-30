class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProf = 0;
        int minimal = INT_MAX;
        for(int i =0; i < prices.size(); i++){
            minimal = min(prices[i], minimal);
            maxProf = max(maxProf, prices[i] - minimal);

        }
        return maxProf;
    }
};