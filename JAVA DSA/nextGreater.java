import java.util.*;

public class nextGreater {

    public static void main(String[] args) {
        int arr[] = { 6, 8, 0, 1, 3 };
        Stack<Integer> s = new Stack<>();
        int nxtGreater[] = new int[arr.length];

        for (int i = arr.length - 1; i >= 0; i--) {
            while (!s.isEmpty() && arr[s.peek()] <= arr[i]) {
                s.pop();
            }

            if (s.isEmpty()) {
                nxtGreater[i] = -1;
            } else {
                nxtGreater[i] = arr[s.peek()];
            }

            s.push(i);
        }

        for(int i=0; i<nxtGreater.length; i++)
        {
            System.out.println(nxtGreater[i]+" ");
        }
        System.out.println();
    }
}
/*  class Solution {
    public int[] nextGreaterElement(int[] nums1, int[] nums2) {
        int nxtGreater[] = new int[nums2.length];
        Stack<Integer> s = new Stack<>();
        for (int i = nums2.length - 1; i >= 0; i--) {
            while (!s.isEmpty() && s.peek() <= nums[i]) {
                s.pop();
            }

            if (s.isEmpty()) {
                nxtGreater[i] = -1;
            } else {
                nxtGreater[i] = s.peek();
            }

            s.push(nums2[i]);
        }
        return nxtGreater;
    }
    }
} */