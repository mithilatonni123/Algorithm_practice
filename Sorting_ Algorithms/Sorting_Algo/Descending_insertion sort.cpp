//Task 3: Descending Insertion Sort
//Standard sorting is usually ascending. Implement insertion_sort_desc(arr) to sort an array of floating-point numbers in strictly descending order. Trace the array state and print it after each outer loopinsertion step for the input: [4.5, 2.1, 7.8, 3.3, 9.0].


#include <iostream>
using namespace std;

void insertion_sort_desc(float arr[], int n) {
    cout << "Initial Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n-------------------------------------\n";

    for (int i = 1; i < n; i++) {
        float key = arr[i];
        int j = i - 1;

        // Shift elements smaller than key to the right for descending order
        while (j >= 0 && arr[j] < key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;

        // Trace array state after each outer loop pass
        cout << "Pass " << i << ": ";
        for (int k = 0; k < n; k++) {
            cout << arr[k] << " ";
        }
        cout << "\n";
    }
}

int main() {
    float arr[] = {4.5f, 2.1f, 7.8f, 3.3f, 9.0f};
    int n = 5;

    insertion_sort_desc(arr, n);

    return 0;
}
