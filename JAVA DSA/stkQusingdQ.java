import java.util.*;

public class stkQusingdQ {
    static class  stack{
        Deque<Integer> deque = new LinkedList<>();

        public void push(int data)
        {
            deque.addLast(data);
        }

        public int pop()
        {
            return deque.removeLast();
        }

        public int peek()
        {
            return deque.getLast();
        }
    }

    public static void main(String[] args) {
        Stack s = new Stack();
        s.push(7);
        s.push(8);
        s.push(9);

        System.out.println("Peek="+s.peek());
        System.out.println(s.pop());
        System.out.println(s.pop());
        System.out.println(s.pop());
    }
}
