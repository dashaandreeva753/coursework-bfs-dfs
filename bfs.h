#ifndef BFS_H
#define BFS_H

#include "graph.h"

void bfs_matrix(MatrixGraph *graph, int start, int print);
void bfs_list(ListGraph *graph, int start, int print);

#endif