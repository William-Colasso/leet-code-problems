class Solution {
    public int[] twoSum(int[] nums, int target) {
        Map<Integer, Integer> mapINX = new HashMap<>();
        for (int i = 0; i < nums.length; i++) {
            int complement = target - nums[i];
            if (mapINX.containsKey(complement)) {
                return new int[] {mapINX.get(complement), i};
            }
            mapINX.put(nums[i], i);
        }
        throw new IllegalArgumentException("Nenhuma solução encontrada");
    }
}
