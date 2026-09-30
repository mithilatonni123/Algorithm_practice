//Task 4: Optimized Bubble Sort
//Standard Bubble Sort runs in O(n2) even if the array is already sorted. Modify your Bubble Sort.implementation to stop early if no swaps are made during a pass (Optimized Bubble Sort). Test it on an already sorted array of 50 elements and compare the number of comparisons against the standard version from Task 1.




#include <iostream>
using namespace std;

// Standard Bubble Sort: Always performs all iterations
long long standard_bubble_sort_count(int arr[], int n) {
    long long comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    return comparisons;
}

// Optimized Bubble Sort: Stops early if no swaps occur during a pass
long long optimized_bubble_sort_count(int arr[], int n) {
    long long comparisons = 0;
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        // Early stop condition
        if (!swapped) {
            break;
        }
    }
    return comparisons;
}

int main() {
    const int n = 50;
    int sorted_arr1[n];
    int sorted_arr2[n];

    // Create an already sorted array of 50 elements (1 to 50)
    for (int i = 0; i < n; i++) {
        sorted_arr1[i] = i + 1;
        sorted_arr2[i] = i + 1;
    }

    long long std_comp = standard_bubble_sort_count(sorted_arr1, n);
    long long opt_comp = optimized_bubble_sort_count(sorted_arr2, n);

    cout << "Results (Array Size: 50, Already Sorted):\n";
    cout << "------------------------------------------------\n";
    cout << "Standard Bubble Sort Comparisons:  " << std_comp << "\n";
    cout << "Optimized Bubble Sort Comparisons: " << opt_comp << "\n";

    return 0;
}
