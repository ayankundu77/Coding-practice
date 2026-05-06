import java.util.ArrayList; // Import the ArrayList class from the java.util package

// The class accepts any type 'T' that extends Comparable<T>, ensuring elements can be compared
class heaps2<T extends Comparable<T>> {

  // Internal list to store heap elements
  private ArrayList<T> list;

  // Constructor to initialize the heap
  public heaps2() {
    list = new ArrayList<>();
  }

  // Swap elements at indices 'first' and 'second' in the list
  private void swap(int first, int second) {
    T temp = list.get(first);
    list.set(first, list.get(second));
    list.set(second, temp);
  }

  // Calculate the parent index of a given node index
  private int parent(int index) {
    return (index - 1) / 2;
  }

  // Calculate the left child index of a given node index
  private int left(int index) {
    return index * 2 + 1;
  }
  
  // Calculate the right child index of a given node index
  private int right(int index) {
    return index * 2 + 2;
  }

  // Insert a new value into the heap
  public void insert(T value) {
    list.add(value); // Add the new value to the end of the list
    upheap(list.size() - 1); // Restore heap property by moving the new value up
  }

  // Restore heap property by moving the element at 'index' up to its correct position
  private void upheap(int index) {
    if(index == 0) {
      return; // Base case: reached the root of the heap
    }
    int p = parent(index); // Get the parent index
    if(list.get(index).compareTo(list.get(p)) < 0) { // If current element is smaller than its parent
      swap(index, p); // Swap them
      upheap(p); // Recursively move up to ensure the heap property
    }
  }

  // Remove and return the minimum element (root) from the heap
  public T remove() throws Exception {
    if (list.isEmpty()) {
      throw new Exception("Removing from an empty heap!"); // Throw an exception if the heap is empty
    }

    T temp = list.get(0); // Store the root element to return later

    T last = list.remove(list.size() - 1); // Remove the last element
    if (!list.isEmpty()) {
      list.set(0, last); // Place the last element at the root
      downheap(0); // Restore heap property by moving the new root down
    }
    
    return temp; // Return the original root element
  }

  // Restore heap property by moving the element at 'index' down to its correct position
  private void downheap(int index) {
    int min = index; // Assume the current index is the smallest
    int left = left(index); // Get the left child index
    int right = right(index); // Get the right child index

    // If left child exists and is smaller than the current element
    if(left < list.size() && list.get(min).compareTo(list.get(left)) > 0) {
      min = left; // Update 'min' to the left child index
    }

    // If right child exists and is smaller than the current smallest element
    if(right < list.size() && list.get(min).compareTo(list.get(right)) > 0) {
      min = right; // Update 'min' to the right child index
    }

    // If the smallest element is not the current element
    if(min != index) {
      swap(min, index); // Swap the current element with the smallest child
      downheap(min); // Recursively move down to ensure the heap property
    }
  }

  // Perform heap sort and return a sorted list of elements
  public ArrayList<T> heapSort() throws Exception {
    ArrayList<T> data = new ArrayList<>(); // Create a new list to store sorted elements
    while(!list.isEmpty()) {
      data.add(this.remove()); // Remove the minimum element from the heap and add it to the sorted list
    }
    return data; // Return the sorted list
  }

  public static void main(String[] args) {
    
  }
}
