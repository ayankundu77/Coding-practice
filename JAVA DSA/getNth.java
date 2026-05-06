class getNth {
    Node head;

    public class Node {
        String data;
        Node next;
        int val;

        Node(String data) {
            this.data = data;
            this.next = null;
        }

        public Node getNthFromEnd(int n) {
            if (head == null) {
                return null;
            }
            if (n <= 0) {
                throw new IllegalArgumentException("Invalid value: n = " + n);
            }
            Node mainptr = head;
            Node refptr = head;

            int count = 0;

            while (count < n) {
                if (refptr == null) {
                    throw new IllegalArgumentException(n + "is greater than number of nodes in list");
                }
                refptr = refptr.next;
                count++;
            }

            while (refptr != null) {
                refptr = refptr.next;
                mainptr = mainptr.next;
            }
            return mainptr;
        }
    }
}
