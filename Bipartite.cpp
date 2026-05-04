#include "Bipartite.h"
#include <stack>

bool IsBipartite(const std::vector<std::vector<int>>& graph) {
    int n = graph.size();
    std::vector<int> colors(n, -1);

    for (int i = 0; i < n; ++i) {
        if (colors[i] == -1) {
            std::stack<int> s;
            s.push(i);
            colors[i] = 0; 

            while (!s.empty()) {
                int current = s.top();
                s.pop();

                for (int neighbor = 0; neighbor < n; ++neighbor) {
                    if (graph[current][neighbor] == 1) {
                        if (colors[neighbor] == -1) {
                            colors[neighbor] = 1 - colors[current]; 
                            s.push(neighbor);
                        } 
                        else if (colors[neighbor] == colors[current]) {
                            return false; 
                        }
                    }
                }
            }
        }
    }
    return true;
}