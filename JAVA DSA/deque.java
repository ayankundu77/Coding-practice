import java.util.*;

public class deque {
    public static void main(String[] args) {
        Deque<Integer> d = new LinkedList<>();
        d.addFirst(1);
        d.addFirst(2);
        d.addFirst(9);
        System.out.println(d);
        d.removeFirst();
        System.out.println(d);
        System.out.println("Last Element="+d.getLast());
    }
    

}
