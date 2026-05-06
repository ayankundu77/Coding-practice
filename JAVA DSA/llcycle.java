//detect loop
public class llcycle {
    Node head;

    public class Node {
        String data;
        Node next;
        int val;

        Node(String data) {
            this.data = data;
            this.next = null;
        }

        public boolean hasCycle() {
            if (head == null) {
                return false;
            }
            Node hare = head; // fast
            Node turtle = head; // slow

            while (hare != null && hare.next != null) {
                hare = hare.next.next;
                turtle = turtle.next;

                if (hare == turtle) {
                    return true; // cycle exists
                }
            }
            return false;// cycle doesn't exist
        }

        public void removeCycle() { // repeating the above function
            Node slow = head;
            Node fast = head;
            boolean cycle = false;

            while (fast != null && fast.next != null) {
                slow = slow.next;
                fast = fast.next.next;
                if (fast == slow) {
                    cycle = true;
                    break;
                }
                if (cycle == false) {
                    return;
                }

                // find meeting point
                slow = head;
                Node prev = null; // last node
                while (slow != fast) {
                    prev = fast;
                    slow = slow.next;
                    fast = fast.next.next;
                }

                // remove cycle--> last.next = null;
                prev.next = null;
            }
        }

        public static void main(String args[])
        {
            Node head = new Node("A");
            Node temp = new Node("B");
            head.next = temp;
            head.next.next = new Node("C");
            head.next.next.next = temp;
            //A->B->C->B
            System.out.println(hasCycle());
            removeCycle();
            System.out.println(hasCycle());
        }
    }
}
