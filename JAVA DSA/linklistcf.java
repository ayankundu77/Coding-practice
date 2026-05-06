import java.util.*;
public class linklistcf 
{
    public static void main (String args[])
    {
        LinkedList<String> list = new LinkedList<String>();
        
        list.addFirst("DBL");
        list.addFirst("Kundu");
        list.addFirst("Ayan");
        System.out.println(list);
        System.out.println(list.size());

        for(int i=0; i<list.size(); i++)
        {
            System.out.print(list.get(i)+"->");
        }
        System.out.println("Null");

        list.removeFirst(); //function to deleteFirst
        System.out.println(list);
    }

}
