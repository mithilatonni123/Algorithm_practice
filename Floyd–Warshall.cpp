#include <iostream>
#include <vector>

using namespace std;

const int INF = 1e9;

int main() {
    int V, E;
    cin >> V >> E;

    vector<vector<int>> dist(V, vector<int>(V, INF));
    // nextNode[i][j] stores the next vertex after i on the shortest path to j
    vector<vector<int>> nextNode(V, vector<int>(V, -1));

    for (int i = 0; i < V; i++) {
        dist[i][i] = 0;
        nextNode[i][i] = i;
    }

    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        if (w < dist[u][v]) { // Handles parallel edges
            dist[u][v] = w;
            nextNode[u][v] = v;
        }
    }

    // Floyd-Warshall Core
    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (dist[i][k] != INF && dist[k][j] != INF) {
                    if (dist[i][k] + dist[k][j] < dist[i][j]) {
                        dist[i][j] = dist[i][k] + dist[k][j];
                        nextNode[i][j] = nextNode[i][k];
                    }
                }
            }
        }
    }

    // Task 3 Output: All-pairs shortest-distance matrix
    cout << "All-Pairs Shortest Distance Matrix:\n";
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF) cout << "INF\t";
            else cout << dist[i][j] << "\t";
        }
        cout << "\n";
    }

    // Task 4: Reconstruct path between user-entered source and destination
    int src, dest;
    cout << "\nEnter source and destination for path: ";
    cin >> src >> dest;

    if (nextNode[src][dest] == -1) {
        cout << "No path exists between " << src << " and " << dest << endl;
    } else {
        cout << "Shortest Path: " << src;
        int curr = src;
        while (curr != dest) {
            curr = nextNode[curr][dest];
            cout << " -> " << curr;
        }
        cout << endl;
    }

    return 0;
}