public class startLoop {
    Node head;

    public class Node {
        String data;
        Node next;
        int val;

        Node(String data) {
            this.data = data;
            this.next = null;
        }

        public Node startNodeInALoop() {
            Node fastptr = head;
            Node slowptr = head;

            while (fastptr != null && fastptr.next != null) {
                fastptr = fastptr.next.next;
                slowptr = slowptr.next;

                if (fastptr == slowptr) // we find meeting point of the 2 pointers.....This is not the starting pnt
                {
                    return getStartNode(slowptr);
                }
            }

            return null;
        }
        
        public Node getStartNode(Node slowptr)
        {
            Node temp = head;
            while(temp!= slowptr)
            {
                temp=temp.next;
                slowptr = slowptr.next;
            }
            return temp; //starting node of the loop
        }

        public void createLoopLL()
        {
            Node first = new Node("A");
            Node second = new Node("B");
            Node third = new Node("C");
            Node fourth = new Node("D");
            Node fifth = new Node("E");

            head = first;
            first.next = second;
            second.next = third;
            third.next = fourth;
            fourth.next = fifth;
            fifth.next = second;
        }
    }
}
