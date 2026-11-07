
#include <iostream>
#include <vector>
using namespace std;

int main() {

    int n = 4;
    int W = 7;

    int weight[] = {1, 3, 4, 5};
    int value[] = {1, 4, 5, 7};

    // Create DP table
    int dp[5][8] = {0};

    // Bottom-up Knapsack algorithm
    for (int i = 1; i <= n; i++) {

        for (int w = 0; w <= W; w++) {

            if (weight[i - 1] <= w) {

                // Choose maximum between taking and not taking item
                dp[i][w] = max(value[i - 1] + dp[i - 1][w - weight[i - 1]],
                               dp[i - 1][w]);

            } else {

                // Cannot take the item
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    // Print maximum value
    cout << "Maximum Value: " << dp[n][W] << endl;

    // Reconstruct selected items
    cout << "Selected Items:" << endl;

    int w = W;

    for (int i = n; i >= 1; i--) {

        if (dp[i][w] != dp[i - 1][w]) {

            cout << "Item " << i
                 << " (Weight: " << weight[i - 1]
                 << ", Value: " << value[i - 1] << ")" << endl;

            w = w - weight[i - 1];
        }
    }

    return 0;
}
