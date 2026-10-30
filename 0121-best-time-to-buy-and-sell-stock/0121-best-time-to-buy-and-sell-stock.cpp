class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProf = 0;
        int minimal = INT_MAX;
        for(int i =0; i < prices.size(); i++){
            minimal = prices[i] > minimal ? minimal : prices[i];
            int prof = (prices[i] - minimal);
            maxProf = maxProf>prof ? maxProf : prof;
        }
        return maxProf;
    }
};