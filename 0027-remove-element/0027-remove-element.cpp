#include <iostream>
class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        if (nums.size() == 1) {
            if (nums[0] == val)
                return 0;
            else
                return 1;
        };
        int k = 0;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[k] != val && nums[i] != val && i > k) {
                i--;
            } if (nums[k] != val) {
                k++;
            } else if (nums[k] == val && nums[i] != val) {
                nums[k] = nums[i];
                nums[i] = val;
                i--;
            }


        }
        return k;
    }
};