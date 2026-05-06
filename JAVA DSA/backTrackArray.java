public class backTrackArray {
    public static void changeArr(int arr[], int i,int val)
    {
       //base case
       if(i==arr.length)
       {
          printArr(arr);
          return;
       }
       //recursion
       arr[i]=val; //assign values of arr to val
       changeArr(arr, i+1, val+1);//calling for next level
       arr[i]-=2; //backtracking step
    }

    public static void printArr(int arr[])
    {
        for(int i=0; i<arr.length; i++)
        {
            System.out.print(arr[i]+" ");
        }
        System.out.println();
    }
    public static void main(String args[])
    {
        int arr[] = new int[5];
        changeArr(arr, 0, 2);
        printArr(arr);
    }
}
