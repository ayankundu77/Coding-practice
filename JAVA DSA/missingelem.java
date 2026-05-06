import java.io.*;
import java.util.*;

public class missingelem {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int len = sc.nextInt();
        if(len < 1 || len> 1000){
            return;
        }
        int[] arr = new int[len];
        for(int i=0;i<len;i++){
            arr[i] = sc.nextInt();
        }
        
        //Checking All (n-1) numbers are distinct.
        
        boolean[] seen = new boolean[1001]; //Since len <= 1000
        for (int num : arr) {
            if (seen[num]) {
                return;
            }
            seen[num] = true;
        }
        
        int n = len +1; // +1 coz the array is supposed to contain the missing element..
        int expected_sum = (n * (n+1)) /2;
        int actual_sum=0;
        for(int num : arr){
            actual_sum += num;
        }
        int missingno = expected_sum -  actual_sum; 
        System.out.println(missingno);
    }
}