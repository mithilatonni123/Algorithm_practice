
#include<iostream>

// MERGE: Combines two sorted subarrays into a single sorted range.
// First subarray:  arr[left ... mid]
// Second subarray: arr[mid+1 ... right]

void MERGE(int arr[ ], int left ,int mid, int right){
      int n1 = mid-left+1;
      int n2 = right -mid;

      int* L = new int [n1];
      int* R = new int [n2];

      for (int i = 0; i < n1 ; i++){
         L[i]= arr[left + i];

      }

      for (int j= 0; j<n2 ; j++ ) {
         R[j]= arr[mid + 1 +j];

      }

    // Merge the temporary arrays back into arr[left ... right]
    int i = 0; // Initial index of first subarray
    int j = 0; // Initial index of second subarray
    int k = left; // Initial index of merged subarray

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements of L[], if any
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy remaining elements of R[], if any
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }

    // Free allocated memory for temporary arrays
    delete[] L;
    delete[] R;
}

// MERGE-SORT: Recursively divides array and merges sorted parts.
void MERGE_SORT(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        // Sort first and second halves
        MERGE_SORT(arr, left, mid);
        MERGE_SORT(arr, mid + 1, right);

        // Merge the sorted halves
        MERGE(arr, left, mid, right);
    }
}

// Helper function to print an array
void printArray(const int arr[], int n) {
    for (int i = 0; i < n; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

int main() {
    int n;
    std::cout << "Enter the number of elements: ";
    if (!(std::cin >> n) || n <= 0) {
        std::cout << "Invalid input size.\n";
        return 1;
    }

    // Dynamically allocate memory for n elements without std::vector
    int* arr = new int[n];

    std::cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    // Display original array
    std::cout << "\nOriginal Array: ";
    printArray(arr, n);

    // Perform Merge Sort
    MERGE_SORT(arr, 0, n - 1);

    // Display sorted array
    std::cout << "Sorted Array:   ";
    printArray(arr, n);

    // Free main array dynamic memory
    delete[] arr;

    return 0;
}










