class Solution {
    public int mySqrt(int x) {
            double value = x;
            for (long   i = 0; i <= 20; i++) {
                value = 0.5 * (value + (x / value));
            }
            return (int) value;
    } 
}
