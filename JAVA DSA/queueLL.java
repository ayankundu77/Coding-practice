public class queueLL {
    // Node class to represent each element in the queue
    static class Node {
        int data; // Data stored in the node
        Node next; // Pointer to the next node

        // Constructor to initialize a new node
        Node(int data) {
            this.data = data;
            this.next = null;
        }
    }

    // Queue class to implement the queue using linked list
    static class Queue {
        static Node head = null; // Head of the queue
        static Node tail = null; // Tail of the queue

        // Method to check if the queue is empty
        public static boolean isEmpty() {
            return head == null && tail == null; // Queue is empty if both head and tail are null
        }

        // Method to add an element to the queue
        public static void add(int data) {
            Node newNode = new Node(data); // Create a new node with the given data
            if (head == null) { // If the queue is empty
                head = tail = newNode; // Both head and tail point to the new node
            } else {
                tail.next = newNode; // Link the new node to the end of the queue
                tail = newNode; // Update the tail to the new node
            }
        }

        // Method to remove an element from the front of the queue
        public static int remove() {
            if (isEmpty()) { // If the queue is empty
                System.out.println("Empty queue"); // Print an error message
                return -1; // Return -1 to indicate failure
            }

            int front = head.data; // Get the data at the front of the queue
            // If there is only one element in the queue
            if (tail == head) {
                tail = head = null; // Set both head and tail to null
            } else {
                head = head.next; // Move the head to the next node
            }
            return front; // Return the removed element
        }

        // Method to get the element at the front of the queue without removing it
        public static int peek() {
            if (isEmpty()) { // If the queue is empty
                System.out.println("Empty queue"); // Print an error message
                return -1; // Return -1 to indicate failure
            }

            return head.data; // Return the data at the front of the queue
        }

        // Main method to test the queue implementation
        public static void main(String[] args) {
            Queue q = new Queue(); // Create a new queue
            q.add(1); // Add elements to the queue
            q.add(2);
            q.add(3);

            // Remove and print elements from the queue until it is empty
            while (!q.isEmpty()) {
                System.out.println(q.peek()); // Print the front element
                q.remove(); // Remove the front element
            }
        }
    }
}