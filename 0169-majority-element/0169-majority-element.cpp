class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int result = nums[0];
        int counter = 1;
        for(size_t i =1; i<nums.size();i++ ){
            if(counter==0) result = nums[i]; 
            if(nums[i] == result) counter++;
            else counter--;

        }
        return result;


    }
};