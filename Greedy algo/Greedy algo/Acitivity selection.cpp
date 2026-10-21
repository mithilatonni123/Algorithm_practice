#include <iostream>
#include <vector>

using namespace std;

// Structure to represent an activity
struct Activity {
    int id;
    int start;
    int finish;
};

// Merge function to combine two sorted halves based on finish times
void merge(vector<Activity>& activities, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<Activity> L(n1);
    vector<Activity> R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = activities[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = activities[mid + 1 + j];

    int i = 0, j = 0, k = left;

    // Compare finish times and merge
    while (i < n1 && j < n2) {
        if (L[i].finish <= R[j].finish) {
            activities[k] = L[i];
            i++;
        } else {
            activities[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy remaining elements
    while (i < n1) {
        activities[k] = L[i];
        i++;
        k++;
    }
    while (j < n2) {
        activities[k] = R[j];
        j++;
        k++;
    }
}

// Merge Sort implementation
void mergeSort(vector<Activity>& activities, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(activities, left, mid);
        mergeSort(activities, mid + 1, right);

        merge(activities, left, mid, right);
    }
}

// Greedy selection of maximum non-overlapping activities
void selectActivities(vector<Activity>& activities) {
    int n = activities.size();
    if (n == 0) return;

    // Step 1: Sort activities by finish time using Merge Sort
    mergeSort(activities, 0, n - 1);

    vector<Activity> selected;

    // Step 2: Always pick the first activity after sorting
    selected.push_back(activities[0]);
    int lastFinishTime = activities[0].finish;

    // Step 3: Iterate through the remaining activities
    for (int i = 1; i < n; i++) {
        if (activities[i].start >= lastFinishTime) {
            selected.push_back(activities[i]);
            lastFinishTime = activities[i].finish; // Update last selected finish time
        }
    }

    // Step 4: Display results
    cout << "Selected Activities (Start, Finish):\n";
    for (const auto& act : selected) {
        cout << "(" << act.start << ", " << act.finish << ") ";
    }
    cout << "\nTotal selected activities: " << selected.size() << endl;
}

int main() {
    // Example dataset from your prompt
    vector<Activity> activities = {
        {1, 1, 3},
        {2, 2, 5},
        {3, 4, 6},
        {4, 6, 8},
        {5, 5, 7}
    };

    selectActivities(activities);

    return 0;
}