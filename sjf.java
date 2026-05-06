import java.util.Arrays;

class sjf {
    public static double solve(int burst[]) {
        int n = burst.length;
        Arrays.sort(burst);

        long time = 0, waitTime = 0;

        for (int i = 0; i < n; i++) {
            waitTime += time;
            time += burst[i];
        }

        return (double) waitTime / n;
    }
    public static void main(String[] args) {
        int burst[] = {6, 8, 7, 3, 4};
        System.out.println("Average Waiting Time: " + solve(burst));
    }
}
