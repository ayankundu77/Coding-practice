public class tiling {
    public static int tilingProblem(int n) //2 x n= Floor size
    {
        if(n==0 || n==1) //base case
        {
            return 1;
        }
        //When tiled vertically
        int verticalTiles = tilingProblem(n-1);
        //When tiled horizontally
        int horizontalTiles = tilingProblem(n-2);

        int totWays= verticalTiles+horizontalTiles;
        return totWays;
    }

    public static void main(String[] args) {
        System.out.println(tilingProblem(4));
    }
}
