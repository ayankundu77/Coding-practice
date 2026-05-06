import java.util.*;


public class removenth 
{
    public class Node{
        String data;
        Node next;

        Node(String data){
            this.data = data;
            this.next = null;
        }
    }

    public Node removeNthFromEnd(Node head, int n)
    {
        if(head.next == null)
        {
            return null;
        }
        
        int size = 0;
        Node curr = head;
        while(curr!= null)
        {
            curr = curr.next;
            size++;
        }

        if(n==size)
        {
            return head.next;
        }

        int idxtoSearch = size - n; // gives index of the node previous to the node we need to remove
        Node prev = head ;
        int i = 0;
        while(i<idxtoSearch) //if false we reach the previous index from where we need to break connection
        {
            prev = prev.next;
        }

        prev.next = prev.next.next;
        return head;
    }
}
