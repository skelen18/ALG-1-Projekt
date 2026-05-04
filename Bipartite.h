#ifndef BIPARTITE_H
#define BIPARTITE_H

#include <vector>

/**
 * @brief Zjisti bipartitnost grafu
 * @param graph Matice sousednosti
 * @return true pokud je graf bipartitni, jinak false
 */
bool IsBipartite(const std::vector<std::vector<int>>& graph);

#endif