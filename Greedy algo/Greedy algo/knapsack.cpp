#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
// Structure to store item properties
struct Item {
int id;
double weight;
double value;
double ratio; // value / weight
};
// Comparator function to sort items by ratio in descending order
bool compareItems(const Item& a, const Item& b) {
return a.ratio > b.ratio;
}
int main() {
int n;
double W;
cout << "Enter number of items: ";
cin >> n;
vector<Item> items(n);

cout << "Enter weight and value for each item:\n";
for (int i = 0; i < n; ++i) {
items[i].id = i + 1; // 1-based indexing for clear output
cin >> items[i].weight >> items[i].value;
items[i].ratio = items[i].value / items[i].weight;
}
cout << "Enter knapsack capacity: ";
cin >> W;
// Step 1: Sort items by decreasing value-to-weight ratio
sort(items.begin(), items.end(), compareItems);
double currentWeight = 0.0;
double totalValue = 0.0;
cout << "\n--- Items Taken ---\n";
cout << fixed << setprecision(2);
// Step 2: Take items greedily
for (int i = 0; i < n; ++i) {
if (currentWeight + items[i].weight <= W) {
// Take the full item
currentWeight += items[i].weight;
totalValue += items[i].value;
cout << "Item " << items[i].id << ": Taken 100% (Weight: "
<< items[i].weight << ", Value: " << items[i].value << ")\n";
} else {
// Take fraction of the item to fill the remaining capacity
double remainingCap = W - currentWeight;
if (remainingCap > 0) {
double fraction = remainingCap / items[i].weight;
double takenValue = items[i].value * fraction;
currentWeight += remainingCap;
totalValue += takenValue;
cout << "Item " << items[i].id << ": Taken " << fraction * 100
<< "% (Weight: " << remainingCap << ", Value: " << takenValue << ")\n";
}
break; // Knapsack is full
}
}
// Step 3: Print summary
cout << "\n--- Summary ---\n";
cout << "Total Weight in Knapsack: " << currentWeight << " / " << W << "\n";
cout << "Maximum Total Value: " << totalValue << "\n";
return 0;
}