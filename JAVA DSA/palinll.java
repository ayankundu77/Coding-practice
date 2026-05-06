/* Steps
* 1)Find middle of linklist
* 2)Reverse second Half
* 3)Check First & Second Half*/

public class palinll {
    public class Node{
        String data;
        Node next;
        int val;

        Node(String data){
            this.data = data;
            this.next = null;
        }

        public Node findMiddle(Node head)
    {
        Node hare = head;
        Node turtle = head;
        
        while(hare.next!= null && hare.next.next!= null)
        {
            hare = hare.next.next;
            turtle = turtle.next;
        }
        return turtle;
    }

    public Node reverse(Node head)
    {
        if(head == null || head.next == null)
        {
            return head;
        }
        Node newHead = reverse(head.next);
        head.next.next = head;
        head.next = null;

        return newHead;
    }

        public boolean isPalindrome(Node head)
        {
            if(head == null || head.next == null) 
            {
                return true;
            }

            Node middle = findMiddle(head); //gives end of first half
            Node secondHalfStart = reverse(middle.next);

            Node firstHalfStart = head;
            while(secondHalfStart != null)
            {
                if(firstHalfStart.val != secondHalfStart.val)
                {
                    return false;
                }
                firstHalfStart = firstHalfStart.next;
                secondHalfStart = secondHalfStart.next;
            }
            return true;
        }
    }
}
