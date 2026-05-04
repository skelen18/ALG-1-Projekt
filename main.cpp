#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "Bipartite.h"

using namespace std;

int main() {
    vector<string> files = {
        "BipartiteGraph1.txt", "BipartiteGraph2.txt", "CyclicGraph.txt",
        "bp_test_0.txt", "bp_test_1.txt", "bp_test_2.txt", "bp_test_3.txt",
        "bp_test_4.txt", "bp_test_5.txt", "bp_test_6.txt"
    };

    for (int i = 0; i < files.size(); i++) {
        string fileName = files[i];
        ifstream file(fileName);

        if (!file.is_open()) {
            cout << "Error: nelze otevrit " << fileName << endl;
            continue; 
        }

        int n;
        file >> n; 

        vector<vector<int>> graph(n, vector<int>(n, 0));
        string line;
        
        for (int row = 0; row < n; ++row) {
            file >> line; 
            for (int col = 0; col < n; ++col) {
                graph[row][col] = line[col] - '0'; 
            }
        }
        file.close(); 

        if (IsBipartite(graph)) {
            cout << "Graph in " << fileName << " is bipartite" << endl;
        } else {
            cout << "Graph in " << fileName << " is not bipartite" << endl;
        }
    }

    return 0;
}