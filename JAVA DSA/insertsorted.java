public class insertsorted 
{
    Node head;

    public class Node {
        int data;
        Node next;
        int val;

        Node(int data) {
            this.data = data;
            this.next = null;
        }
    }

    public Node insertInSorted(int value)
    {
        Node newNode = new Node(value);
        if(head == null)
        {
            return newNode;
        }
        Node current = head;
        Node temp = null;

        while(current!= null && current.val < newNode.val)
        {
            temp = current;
            current = current.next;
        }
        newNode.next = current;
        temp.next = newNode;
        return head;


    }
    
}
    
