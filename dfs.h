#ifndef DFS_H
#define DFS_H

#include "graph.h"

void dfs_matrix(MatrixGraph *graph, int start, int print);
void dfs_list(ListGraph *graph, int start, int print);

#endif