import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

class Solution {
    public double findMedianSortedArrays(int[] nums1, int[] nums2) {
        List<Integer> arrayFinal = new ArrayList<>();
        for (int num : nums1) {
            arrayFinal.add(num);
        }
        for (int num : nums2) {
            arrayFinal.add(num);
        }
        Collections.sort(arrayFinal);
        int size = arrayFinal.size();
        int middle = size / 2;
        if (size % 2 == 0) {
            return (arrayFinal.get(middle - 1) + arrayFinal.get(middle)) / 2.0;
        } else {
            return arrayFinal.get(middle);
        }
    }
}
