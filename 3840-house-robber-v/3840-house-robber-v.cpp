class Solution {
public:
    long long rob(vector<int>& nums, vector<int>& colors) {
        long long skip = 0, take = 0;  // estado da casa anterior
        for (int i = 0; i < (int)nums.size(); i++) {
            long long best = max(skip, take);
            long long newTake = nums[i] + ((i > 0 && colors[i] == colors[i - 1]) ? skip : best);
            skip = best;
            take = newTake;
        }
        return max(skip, take);
    }
};