#include <iostream>
#include <vector>
#include <list>
using namespace std;

class Graph {
    int v;
    list<int> *l;

public:
    Graph(int v) {
        this->v = v;
        l = new list<int>[v];
    }

    void addEdge(int u, int v) {
        l[u].push_back(v);
    }

    // Cycle detection in a directed graph
    bool isCycleDirDfs(int curr, vector<bool> &vis, vector<bool> &recPath) {
        vis[curr] = true;
        recPath[curr] = true;

        for (int neighbor : l[curr]) {
            if (!vis[neighbor]) {
                if (isCycleDirDfs(neighbor, vis, recPath)) {
                    return true;
                }
            } 
            // Must be paired with `if (!vis[neighbor])`
            else if (recPath[neighbor]) {
                return true;
            }
        } // <-- Added missing closing brace for the for-loop

        recPath[curr] = false;
        return false;
    }

    bool isCycle() {
        vector<bool> vis(v, false);
        vector<bool> recPath(v, false);

        for (int i = 0; i < v; i++) {
            if (!vis[i]) {
                if (isCycleDirDfs(i, vis, recPath)) {
                    return true;
                }
            }
        }
        return false;
    }
};

int main() {
    Graph g(4);
    g.addEdge(1, 0);
    g.addEdge(0, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 0);

    cout << g.isCycle() << endl; // Outputs: 1 (true, cycle 0 -> 2 -> 3 -> 0)
    return 0;
}