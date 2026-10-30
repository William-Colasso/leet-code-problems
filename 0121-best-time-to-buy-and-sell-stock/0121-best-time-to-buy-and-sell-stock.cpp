class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProf = 0;
        int minimal = INT_MAX;
        for(int i =0; i < prices.size(); i++){
            minimal = prices[i] > minimal ? minimal : prices[i];
            maxProf = maxProf>(prices[i] - minimal) ? maxProf : (prices[i] - minimal);
        }
        return maxProf;
    }
};