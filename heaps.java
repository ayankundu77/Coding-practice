import java.util.Arrays;
import java.util.NoSuchElementException;

public class PowerOfTwoMaxHeap {
    private int[] heap;
    private int size;
    private final int branchingFactor; // 2^k children per node
    private final int k; // The exponent defining 2^k

    public PowerOfTwoMaxHeap(int exponent, int capacity) {
        if (exponent < 0) {
            throw new IllegalArgumentException("Exponent must be non-negative.");
        }
        this.k = exponent;
        this.branchingFactor = 1 << k; // 2^k
        this.heap = new int[Math.max(capacity, 10)];
        this.size = 0;
    }

    public void insert(int value) {
        ensureCapacity();
        heap[size] = value;
        upheap(size);
        size++;
    }

    public int popMax() {
        if (size == 0) {
            throw new NoSuchElementException("Heap is empty.");
        }
        int max = heap[0];
        heap[0] = heap[--size];
        downheap(0);
        return max;
    }

    public int peekMax() {
        if (size == 0) {
            throw new NoSuchElementException("Heap is empty.");
        }
        return heap[0];
    }

    public boolean isEmpty() {
        return size == 0;
    }

    private void upheap(int index) {
        int value = heap[index];
        while (index > 0) {
            int parentIndex = (index - 1) / branchingFactor;
            if (heap[parentIndex] >= value) {
                break;
            }
            heap[index] = heap[parentIndex];
            index = parentIndex;
        }
        heap[index] = value;
    }

    private void downheap(int index) {
        int value = heap[index];
        while (true) {
            int maxChildIndex = -1;
            int maxChildValue = Integer.MIN_VALUE;

            for (int i = 1; i <= branchingFactor; i++) {
                int childIndex = branchingFactor * index + i;
                if (childIndex < size && heap[childIndex] > maxChildValue) {
                    maxChildIndex = childIndex;
                    maxChildValue = heap[childIndex];
                }
            }

            if (maxChildIndex == -1 || maxChildValue <= value) {
                break;
            }

            heap[index] = heap[maxChildIndex];
            index = maxChildIndex;
        }
        heap[index] = value;
    }

    private void ensureCapacity() {
        if (size >= heap.length) {
            heap = Arrays.copyOf(heap, heap.length * 2);
        }
    }

    public void printHeap() {
        System.out.println(Arrays.toString(Arrays.copyOf(heap, size)));
    }

    public static void main(String[] args) {
        PowerOfTwoMaxHeap heap = new PowerOfTwoMaxHeap(2, 10); // Each parent has 2^2 = 4 children

        heap.insert(10);
        heap.insert(20);
        heap.insert(15);
        heap.insert(30);
        heap.insert(40);

        heap.printHeap();

        System.out.println("Max: " + heap.popMax());
        heap.printHeap();
    }
}
