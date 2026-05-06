
/* ZigZag approach:-
 * 1)Find middle node
 * 2)Reverse second half
 * 3)alternately merge 2 halves
 */

public class zigzag {
    Node head; // Head node of the linked list

    // Node class representing each element in the linked list
    public class Node {
        String data; // Data stored in the node
        Node next; // Reference to the next node
        int val; // Extra integer value (not used in this implementation)

        // Constructor to initialize a new node with data
        Node(String data) {
            this.data = data;
            this.next = null;
        }

        // Function to rearrange the linked list in ZigZag order
        public void zigZag() {
            // Step 1: Find the middle node using slow and fast pointer approach
            Node slow = head;
            Node fast = head.next; // Fast starts one step ahead to ensure slow stops at the middle

            while (fast != null && fast.next != null) {
                slow = slow.next; // Moves one step
                fast = fast.next.next; // Moves two steps
            }
            Node mid = slow; // Middle node found

            // Step 2: Reverse the second half of the linked list
            Node curr = mid.next;
            mid.next = null; // Break the list into two halves

            Node prev = null;
            Node next;
            while (curr != null) {
                next = curr.next; // Store next node
                curr.next = prev; // Reverse the link

                // Move pointers forward
                prev = curr;
                curr = next;
            }
            Node left = head; // Pointer for the first half
            Node right = prev; // Pointer for the reversed second half
            Node nextL, nextR;

            // Step 3: Merge two halves alternately
            while (left != null && right != null) {
                nextL = left.next; // Store next node of left
                left.next = right; // Link left node to right node
                nextR = right.next; // Store next node of right
                right.next = nextL; // Link right node to next left node

                // Move pointers forward
                left = nextL;
                right = nextR;
            }
        }

        public static void main(String[] args) {
            // Code to test the ZigZag function can be added here
        }
    }
}
