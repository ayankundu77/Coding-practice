import java.util.ArrayList;
import java.util.LinkedList;
import java.util.Queue;
class circularGame {
    // Josephus Problem
    /*public int findTheWinner(int n, int k) {
        ArrayList<Integer> arr = new ArrayList<>();
        for(int i=1; i<=n; i++){
            arr.add(i);
        }

        int i=0;

        while(arr.size()>1){
            int idx = (i+k-1) % arr.size();

            arr.remove(idx);
            i=idx;
        }
        return arr.get(0);
    }*/

    /*public int findTheWinner(int n, int k) {
        if (n == 1) {
            return 1;
        }
        return (findTheWinner(n - 1, k) + k - 1) % n + 1;
    }*/
    public int findTheWinner(int n, int k) {
    Queue<Integer> q = new LinkedList<>();
        for(int i=1; i<n; i++){
            q.add(i);
        }

        while(q.size()>1){
            for(int count=1; count<=k-1;count++){
                q.add(q.poll()); // Move the first k-1 elements to the back of the queue
            }
            q.remove();
        }

        return q.poll();
    }

    public static void main(String[] args) {
        circularGame game = new circularGame();
        int n = 5, k = 2;
        System.out.println("The winner is: " + game.findTheWinner(n, k));
    }
}
