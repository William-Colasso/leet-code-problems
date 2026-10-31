class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int k =0;
        for(int i =0; i<nums.size() && k<nums.size(); i++){
            if(nums[k]==nums[i] && k!=i) {
                k++;
                i= -1;
            } 
        }

        return nums[k];
    }
};