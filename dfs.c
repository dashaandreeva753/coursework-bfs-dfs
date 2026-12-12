#include <stdio.h>
#include <stdlib.h>
#include "dfs.h"

static void dfs_matrix_recursive(MatrixGraph *graph,int u, int *visited,int print){
    visited[u] = 1;

    if (print)
        printf("%d ", u);

    for (int v = 0; v < graph->vertices; v++) {
        if (graph->matrix[u][v] == 1 && visited[v] == 0) {
            dfs_matrix_recursive(graph, v, visited, print);
        }
    }
}

void dfs_matrix(MatrixGraph *graph, int start, int print){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    if (start < 0 || start >= n)
        return;

    int *visited = calloc(n, sizeof(int));

    if (visited == NULL)
        return;

    dfs_matrix_recursive(graph, start, visited, print);

    if (print)
        printf("\n");

    free(visited);
}

static void dfs_list_recursive(ListGraph *graph,int u, int *visited,int print){
    visited[u] = 1;

    if (print)
        printf("%d ", u);

    Node *current = graph->list[u];

    while (current != NULL) {
        int v = current->vertex;

        if (visited[v] == 0) {
            dfs_list_recursive(graph, v, visited, print);
        }

        current = current->next;
    }
}

void dfs_list(ListGraph *graph, int start, int print){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    if (start < 0 || start >= n)
        return;

    int *visited = calloc(n, sizeof(int));

    if (visited == NULL)
        return;

    dfs_list_recursive(graph, start, visited, print);

    if (print)
        printf("\n");

    free(visited);
}