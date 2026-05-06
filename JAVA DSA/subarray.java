public class subarray {
    // Brute force approach: Finds all possible subarrays and calculates their sums
    public static void maxSubarraySum(int numbers[]) {
        int currSum = 0;
        int maxSum = Integer.MIN_VALUE; // Initialize with the smallest possible value

        // Iterate over all possible start points of subarrays
        for (int i = 0; i < numbers.length; i++) {
            int start = i;
            // Iterate over all possible end points of subarrays
            for (int j = i; j < numbers.length; j++) {
                int end = j;
                currSum = 0; // Reset sum for each subarray
                // Sum the elements in the current subarray
                for (int k = start; k <= end; k++) {
                    currSum += numbers[k];
                }
                System.out.println(currSum); // Print sum of current subarray
            }
            // Update maxSum if the current subarray sum is greater
            if (currSum > maxSum) {
                maxSum = currSum;
            }
        }
        System.out.println("Max SubArray Sum=" + maxSum); // Print maximum subarray sum
    }

    // Optimized approach using prefix sum to avoid redundant calculations
    public static void maxSubarraySum2(int numbers[]) {
        int currSum = 0;
        int maxSum = Integer.MIN_VALUE;
        int prefix[] = new int[numbers.length]; // Array to store cumulative sums

        prefix[0] = numbers[0]; // First element remains the same
        // Compute prefix sum array
        for (int i = 1; i < prefix.length; i++) {
            prefix[i] = prefix[i - 1] + numbers[i];
        }

        // Iterate over all possible start points of subarrays
        for (int i = 0; i < numbers.length; i++) {
            int start = i;
            // Iterate over all possible end points of subarrays
            for (int j = i; j < numbers.length; j++) {
                int end = j;
                // Calculate subarray sum using prefix sum array
                currSum = start == 0 ? prefix[end] : prefix[end] - prefix[start - 1];

                // Update maxSum if the current subarray sum is greater
                if (currSum > maxSum) {
                    maxSum = currSum;
                }
            }
        }
        System.out.println("Max SubArray Sum=" + maxSum); // Print maximum subarray sum
    }

    // Kadane’s Algorithm - Most efficient approach (O(n) time complexity)
    public static void kadanes(int numbers[]) {
        int ms = Integer.MIN_VALUE; // Variable to store maximum sum
        int cs = 0; // Variable to store current sum

        // Traverse the array
        for (int i = 0; i < numbers.length; i++) {
            cs += numbers[i]; // Add current element to current sum
            if (cs < 0) { // If current sum becomes negative, reset to 0
                cs = 0;
            }
            ms = Math.max(cs, ms); // Update max sum if current sum is greater
        }

        System.out.println("Our max Subarray Sum is: " + ms); // Print the maximum sum
    }

    public static void main(String[] args) {
        int numbers[] = { -2, -3, 5, -8, 6, 7 }; // Example array
        // maxSubarraySum(numbers); 
        // maxSubarraySum2(numbers); 
        kadanes(numbers); // Calls Kadane's algorithm (most efficient)
    }
}
