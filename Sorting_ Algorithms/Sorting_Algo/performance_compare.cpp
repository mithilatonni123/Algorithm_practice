//Task 5:  Performance Comparison
//Generate three arrays of random integers of sizes 100, 1000, and 5000. Run your optimized Bubble Sort, Selection Sort, and Insertion Sort on copies of these arrays. Record the execution time for each algorithm and size. Create a formatted output table reporting your findings in milliseconds.


#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

// 1. Optimized Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break; // Stop early if no swaps
    }
}

// 2. Selection Sort
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

// 3. Insertion Sort
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Function to measure time in milliseconds
double measureTime(void (*sortFunc)(int[], int), int arr[], int n) {
    clock_t start = clock();
    sortFunc(arr, n);
    clock_t end = clock();
    return (double)(end - start) * 1000.0 / CLOCKS_PER_SEC;
}

int main() {
    srand(time(0));
    int sizes[] = {100, 1000, 5000};

    cout << "Size\t| Bubble (ms)\t| Selection (ms)\t| Insertion (ms)\n";
    cout << "-----------------------------------------------------------\n";

    for (int s = 0; s < 3; s++) {
        int n = sizes[s];

        // Create 3 identical arrays for fair testing
        int a1[5000], a2[5000], a3[5000];

        for (int i = 0; i < n; i++) {
            int randomVal = rand() % 10000;
            a1[i] = randomVal;
            a2[i] = randomVal;
            a3[i] = randomVal;
        }

        // Measure time for each sort
        double t1 = measureTime(bubbleSort, a1, n);
        double t2 = measureTime(selectionSort, a2, n);
        double t3 = measureTime(insertionSort, a3, n);

        // Display results
        cout << n << "\t| " << t1 << "\t\t| " << t2 << "\t\t\t| " << t3 << "\n";
    }

    return 0;
}
