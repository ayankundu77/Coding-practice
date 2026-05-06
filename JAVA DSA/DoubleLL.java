public class DoubleLL {
    public class Node {
        int data;
        Node next;
        Node prev;

        public Node(int data) {
            this.data = data;
            this.next = null;
            this.prev = null;
        }
    }

    public static Node head;
    public static Node tail;
    public static int size;

    public void addFirst(int data) {
        /*
         * Steps:-
         * 1)Create newNode
         * 2)newNode.next = head;
         * 3)head.prev = newNode; for 2 way connection
         * 4)head = newNode;
         */
        Node newNode = new Node(data);
        size++;
        if (head == null) {
            head = tail = newNode;
            return;
        }

        newNode.next = head;
        head.prev = newNode;
        head = newNode;
    }

    public void addLast(int data) {
        Node newNode = new Node(data);
        size++;
        if (head == null) {
            head = tail = newNode;
            return;
        }

        Node last = head;
        while (last.next != null) { // Traverse to the last node
            last = last.next;
        }

        last.next = newNode; // Link the last node to the new node
        newNode.prev = last; // Link the new node back to the last node
    }

    public void print() {
        Node temp = head;
        while (temp != null) {
            System.out.print(temp.data + "<->");
            temp = temp.next;
        }
        System.out.println("Null");
    }

    public int removeFirst() {
        if (head == null) {
            System.out.print("Doubly Linked List is empty");
            return Integer.MIN_VALUE;
        }

        if (size == 1) {
            int val = head.data;
            head = tail = null;
            size--;
            return val;
        }

        int val = head.data;
        head = head.next;
        head.prev = null;
        size--;
        return val;
    }

    public int removeLast()
    {
        if (head == null) { // If the list is empty
            return Integer.MIN_VALUE;
        }

        if (head.next == null) { // If there is only one node
            head = null;
            size--;
            return head.data;
        }

        Node last = head;
        while (last.next != null) { // Traverse to the last node
            last = last.next;
        }

        last.prev.next = null; // Remove the last node
        return head.data;
    }

    public static void main(String args[]) {
        DoubleLL dll = new DoubleLL();
        dll.addFirst(3);
        dll.addFirst(2);
        dll.addFirst(1);
        dll.addFirst(0);

        dll.print();
        System.out.println(dll.size);

        //dll.removeFirst();
        //dll.print();
        //System.out.println(dll.size);

        dll.addLast(4);
        dll.print();

        dll.removeLast();
        dll.print();
    }
}
