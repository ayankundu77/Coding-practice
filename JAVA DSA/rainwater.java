public class rainwater {
    public static int trappedRainwater(int height[]) {
        int n = height.length;

        // calculate left max boundary
        int leftMax[] = new int[n];
        leftMax[0] = height[0]; // for leftmost bar left max is it's height itself
        for (int i = 1; i < n; i++) {
            leftMax[i] = Math.max(height[i], leftMax[i - 1]); // comparing current bar with the leftMax of the previous
                                                              // bar
        }

        // calculate right max boundary
        int rightMax[] = new int[n];
        rightMax[n - 1] = height[n - 1]; // for rightmost bar right max is it's height itself
        for (int i = n - 2; i >= 0; i--) {
            rightMax[i] = Math.max(height[i], rightMax[i + 1]);// comparing current bar with the rightMax of the next
                                                               // bar
        }

        int trappedWater = 0;
        // loop
        for (int i = 0; i < n; i++) {
            int waterlevel = Math.min(leftMax[i], rightMax[i]);

            trappedWater += waterlevel - height[i];
        }
        return trappedWater;
    }

    public static void main(String[] args) {
        int height[] = { 4, 2, 0, 6, 3, 2, 5,7 };
        System.out.println(trappedRainwater(height));
    }
}
