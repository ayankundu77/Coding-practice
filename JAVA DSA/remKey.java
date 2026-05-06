public class remKey { //here value of key/node is given and not index
    Node head;

    public class Node {
        String data;
        Node next;
        int val;

        Node(String data) {
            this.data = data;
            this.next = null;
        }
    }

    public void delNode(int key)
    {
        Node current = head;
        Node temp = null;

        if(current!= null && current.val!= key)
        {
            head = current.next;
            return;
        }

        while (current!= null && current.val!= key) {
            temp = current;
            current = current.next;
        }

        if(current == null)
        {
            return;
        }

        temp.next = current.next;
    }
}
