#include <bits/stdc++.h>
using namespace std;

vector<int> kahnTopoSort(int V, vector<vector<int>>& adj) {
    vector<int> indegree(V, 0);

    // Step 1: Calculate indegrees
    for (int i = 0; i < V; i++) {
        for (int neighbor : adj[i]) {
            indegree[neighbor]++;
        }
    }

    // Step 2: Push nodes with indegree 0 into queue
    queue<int> q;
    for (int i = 0; i < V; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    vector<int> topoOrder;

    // Step 3: Process the queue
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        topoOrder.push_back(node);

        // Reduce indegree of neighbors
        for (int neighbor : adj[node]) {
            indegree[neighbor]--;
            if (indegree[neighbor] == 0) {
                q.push(neighbor);
            }
        }
    }

    // Step 4: Check for cycle
    if (topoOrder.size() != V) {
        cout << "Graph contains a cycle. Topological sort not possible.\n";
        return {};
    }

    return topoOrder;
}

int main() {
    int V = 6;
    vector<vector<int>> adj(V);

    // Example graph
    adj[5].push_back(2);
    adj[5].push_back(0);
    adj[4].push_back(0);
    adj[4].push_back(1);
    adj[2].push_back(3);
    adj[3].push_back(1);

    vector<int> result = kahnTopoSort(V, adj);

    cout << "Topological Sort:\n";
    for (int node : result) {
        cout << node << " ";
    }

    return 0;
}