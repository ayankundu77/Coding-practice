#include <stdio.h>

// Utility function to swap two elements
void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

// Partition function for QuickSelect
int partition(int arr[], int left, int right) {
    int pivot = arr[right];
    int i = left;
    for (int j = left; j < right; j++) {
        if (arr[j] <= pivot) {
            swap(&arr[i], &arr[j]);
            i++;
        }
    }
    swap(&arr[i], &arr[right]);
    return i;
}

// QuickSelect algorithm (expected O(n) time)
int quickSelect(int arr[], int left, int right, int k) {
    if (left == right)
        return arr[left];
    int pi = partition(arr, left, right);
    int count = pi - left + 1;
    if (count == k)
        return arr[pi];
    else if (k < count)
        return quickSelect(arr, left, pi - 1, k);
    else
        return quickSelect(arr, pi + 1, right, k - count);
}

int main() {
    int n, k;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Enter k (1-based index): ");
    scanf("%d", &k);

    if (k < 1 || k > n) {
        printf("Invalid value of k.\n");
        return 1;
    }

    int kth_smallest = quickSelect(arr, 0, n - 1, k);
    printf("The %dth smallest element is: %d\n", k, kth_smallest);
    return 0;
}