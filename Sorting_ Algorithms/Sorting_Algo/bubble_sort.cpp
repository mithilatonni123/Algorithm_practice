//Task 1:  Basic Bubble Sort & Swaps Counter
//Write a function bubble_sort(arr) that takes an array of n integers and sorts it in ascending order.Modify the function to count and print the total number of element comparisons and the total number of swaps performed

#include <iostream>
using namespace std;

// Function to perform Bubble Sort and count comparisons & swaps
void bubble_sort(int arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    // Outer loop for passes (0 to n-2)
    for (int i = 0; i <= n - 2; i++) {
        // Inner loop to compare adjacent elements (0 to n-2-i)
        for (int j = 0; j <= n - 2 - i; j++) {

            // Every time we compare two adjacent items, increment comparison counter
            comparisons++;

            // Swap if the left element is bigger than the right element
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                // Increment swap counter
                swaps++;
            }
        }
    }

    // Print the results
    cout << "Total Comparisons: " << comparisons << endl;
    cout << "Total Swaps: " << swaps << endl;
}

int main() {
    // Array from your example
    int arr[] = {5, 3, 8, 4, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl << endl;

    // Call bubble_sort function
    bubble_sort(arr, n);

    cout << "\nSorted Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
