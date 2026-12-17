#include <stdio.h>

// Merges two sorted subarrays using a pre-allocated scratchpad array (temp)
void merge(int arr[], int left, int mid, int right, int temp[]) {
    int i = left;       // Starting index for left subarray
    int j = mid + 1;    // Starting index for right subarray
    int k = left;       // Starting index for temporary array placement

    // Compare elements from both halves and copy the smaller one into temp
    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k] = arr[i];
            i++;
        } else {
            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    // Copy any remaining elements from the left half
    while (i <= mid) {
        temp[k] = arr[i];
        i++;
        k++;
    }

    // Copy any remaining elements from the right half
    while (j <= right) {
        temp[k] = arr[j];
        j++;
        k++;
    }

    // Copy the sorted elements back from temp into the original array
    for (i = left; i <= right; i++) {
        arr[i] = temp[i];
    }
}

// Main recursive function that takes the tracking temp array as an argument
void mergeSort(int arr[], int left, int right, int temp[]) {
    if (left < right) {
        // Safe midpoint calculation to prevent integer overflow
        int mid = left + (right - left) / 2;

        // Sort the left and right halves recursively
        mergeSort(arr, left, mid, temp);
        mergeSort(arr, mid + 1, right, temp);

        // Merge the two sorted halves back together
        merge(arr, left, mid, right, temp);
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int arr_size = sizeof(arr) / sizeof(arr[0]);

    // Create a temporary array on the stack matching the size of the original array
    int temp[arr_size];

    printf("Original Array: ");
    printArray(arr, arr_size);

    // Pass the temp array down to keep memory operations entirely stack-based
    mergeSort(arr, 0, arr_size - 1, temp);

    printf("Sorted Array:   ");
    printArray(arr, arr_size);

    return 0;
}