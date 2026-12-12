#include <stdio.h>
#include <stdlib.h>
#include "bfs.h"

void bfs_matrix(MatrixGraph *graph, int start, int print){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    if (start < 0 || start >= n)
        return;

    int *visited = calloc(n, sizeof(int));
    int *queue = malloc(n * sizeof(int));

    if (visited == NULL || queue == NULL) {
        free(visited);
        free(queue);
        return;
    }

    int front = 0;
    int rear = 0;

    visited[start] = 1;
    queue[rear] = start;
    rear++;

    while (front < rear) {
        int u = queue[front];
        front++;

        if (print)
            printf("%d ", u);

        for (int v = 0; v < n; v++) {
            if (graph->matrix[u][v] == 1 && visited[v] == 0) {
                visited[v] = 1;
                queue[rear] = v;
                rear++;
            }
        }
    }

    if (print)
        printf("\n");

    free(visited);
    free(queue);
}

void bfs_list(ListGraph *graph, int start, int print){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    if (start < 0 || start >= n)
        return;

    int *visited = calloc(n, sizeof(int));
    int *queue = malloc(n * sizeof(int));

    if (visited == NULL || queue == NULL) {
        free(visited);
        free(queue);
        return;
    }

    int front = 0;
    int rear = 0;

    visited[start] = 1;
    queue[rear] = start;
    rear++;

    while (front < rear) {
        int u = queue[front];
        front++;

        if (print)
            printf("%d ", u);

        Node *current = graph->list[u];

        while (current != NULL) {
            int v = current->vertex;

            if (visited[v] == 0) {
                visited[v] = 1;
                queue[rear] = v;
                rear++;
            }

            current = current->next;
        }
    }

    if (print)
        printf("\n");

    free(visited);
    free(queue);
}