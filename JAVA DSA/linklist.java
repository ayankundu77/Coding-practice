
class LL
{
    Node head;
    private int size;
    
    LL()
    {
        this.size = 0;
    }

    public class Node{
        String data;
        Node next;

        Node(String data){
            this.data = data;
            this.next = null;
            size++;
        }
    }

    //add first
    public void addFirst(String data)
    {
        Node newNode = new Node(data);
        if(head == null){
            head = newNode;
            return;
        }

        newNode.next = head;
        head = newNode;
    }

    //add last
    public void addLast(String data)
    {
        Node newNode = new Node(data);

        if(head == null){
            head = newNode;
            return;
        }
        //traversing across linklist
        Node currNode = head;
        while(currNode.next!=null){
            currNode = currNode.next;
        }
        currNode.next = newNode;
    }

    public void printList(){
        if(head == null)
        {
            System.out.print("List is empty");
            return;
        }
        Node currNode = head;
        while(currNode!=null){
            System.out.print(currNode.data + "-->");
            currNode = currNode.next;
        }
        System.out.println("NULL");
        
    }

    //delete first
    public void deleteFirst()
    {
        if(head == null)
        {
            System.out.println("The List is empty");
            return;
        }
        size--;

        head = head.next;
    }

    //deletelast
    public void deleteLast()
    {
        if(head == null)
        {
            System.out.println("The List is empty");
            return;
        }
        size--;

        if(head.next == null) //there is only one node
        {
            head = null;
        }
         
        Node secondLast = head;
        Node lastNode = head.next;
        while(lastNode.next != null)//true means we got last node
        {
            lastNode = lastNode.next;
        }
        secondLast.next = null; //point second last node to null and last gets removed
    }

    public int getSize()
    {
        return size;
    }

    public void reverseIterate()
    {
        if(head == null || head.next == null)
        {
            return;
        }

        Node prevNode = head;
        Node currNode = head.next;
        while(currNode != null)
        {
            Node nextNode = currNode.next;
            currNode.next = prevNode;

            //update
            prevNode = currNode;
            currNode = nextNode;
        }
    }

    public Node reverseRecursive(Node head)
    {
        if(head == null || head.next == null)
        {
            return head;
        }
        Node newHead = reverseRecursive(head.next);
        head.next.next = head;
        head.next = null;

        return newHead;
    }

    public static void main (String args[])
    {
        LL list = new LL();
         list.addFirst("Kundu");
        list.addFirst("Ayan");
        list.printList();

        list.addLast("GCELT");
        list.printList();

        list.addLast("CSE");
        list.printList();

        list.deleteFirst();
        list.printList();

        list.deleteLast();
        list.printList();

        System.out.println(list.getSize());
        list.addLast("1");
        list.addLast("2");
        list.addLast("3");
        list.addLast("4");
        list.addLast("5");
        list.printList();

        //list.reverseIterate();
        //list.printList();

        list.head = list.reverseRecursive(list.head);
        list.printList();
    }
}