import java.util.LinkedList;

public class sortList {
    Node head;

    public class Node {
        String data;
        Node next;
        int val;

        Node(String data) {
            this.data = data;
            this.next = null;
        }
        
        private Node getMid() 
        {
            Node slow = head;
            Node fast = head.next; //initialised with head.next so that middle node is end of first half
            
            while (fast != null && fast.next != null)
            {
                slow = slow.next;
                fast = fast.next.next;
            }
            return slow; //mid node
        }

        public Node merge(Node head1, Node head2)
        {
            Node mergedLL = new Node("-1"); //create an extra node with value -1
            Node temp = mergedLL;

            while(head1!= null && head2!= null)
            {
                if(head1.val<= head2.val)
                {
                    temp.next = head1;
                    head1 = head1.next;
                    temp = temp.next;
                }
                else{
                    temp.next = head2;
                    head2 = head1.next;
                    temp = temp.next;
                }
            }
            while(head1 != null)
            {
                temp.next = head1;
                head1 = head1.next;
                temp = temp.next;
            }

            while(head2 != null)
            {
                temp.next = head2;
                head2 = head2.next;
                temp = temp.next;
            }
            return mergedLL.next;
        }
        
        public Node mergeSort(Node head)
        {
            if(head == null || head.next != null) //already sorted list
            {
                return head;
            }

            //find mid
            Node mid = getMid();
            //left & right MS......Breaking the link list
            Node rightHead = mid.next;
            mid.next = null;

            Node newLeft = mergeSort(head);
            Node newRight = mergeSort(rightHead);

            //merge the two sorted parts
            return merge(newLeft, newRight);
        }

        public static void main(String[] args) {
            LinkedList<String> list = new LinkedList<String>();

            list.addFirst("1");
            list.addFirst("2");
            list.addFirst("3");
            list.addFirst("4");

            //list.print();
            //list.head = mergeSort(list.head);
        }
    }

}
