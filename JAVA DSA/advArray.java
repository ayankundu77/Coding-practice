public class advArray {
    public static void printSubarrays(int numbers[])
    {
        int ts=0;
        for(int i=0; i<numbers.length;i++)
        {
            int start=i;
            for(int j=0; j<numbers.length;j++)
            {
                int end = j;
                for(int k=start; k<= end; k++)
                {
                    System.out.println(numbers[k]+" ");
                }
                ts++;
                System.out.println();
            }
            System.out.println();
        }
        System.out.println("Total Subarrays:"+ts);
    }

    public static void printPairs(int numbers[])
    {
        for(int i=0; i<numbers.length; i++)
        {
            int curr = numbers[i];
            for(int j=i+1; j<numbers.length;j++)
            {
                System.out.print("("+curr+","+numbers[j]+")");
            }
            System.out.println();
        }
    }

    

    public static void main(String[] args) {
        int numbers[] = {2,3,5,8,6,10};
        //printSubarrays(numbers);
        printPairs(numbers);
    }
}
