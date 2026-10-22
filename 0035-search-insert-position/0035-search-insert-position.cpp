class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int lo = 0, hi = (int)nums.size() - 1;

        while (lo <= hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[mid] == target) return mid;
            if (nums[mid] > target) hi = mid - 1;   // descarta a metade direita
            else                    lo = mid + 1;   // descarta a metade esquerda
        }
        return lo;
    }
};