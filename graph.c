#include <stdio.h>
#include <stdlib.h>
#include "graph.h"
#include <math.h>

MatrixGraph *matrix_create(int vertices){
    if (vertices <= 0)
        return NULL;

    MatrixGraph *graph = malloc(sizeof(MatrixGraph));

    if (graph == NULL)
        return NULL;

    graph->vertices = vertices;
    graph->matrix = malloc(vertices * sizeof(int *));

    if (graph->matrix == NULL) {
        free(graph);
        return NULL;
    }

    for (int i = 0; i < vertices; i++) {
        graph->matrix[i] = calloc(vertices, sizeof(int));

        if (graph->matrix[i] == NULL) {
            for (int j = 0; j < i; j++)
                free(graph->matrix[j]);

            free(graph->matrix);
            free(graph);
            return NULL;
        }
    }

    return graph;
}

void matrix_add_edge(MatrixGraph *graph, int u, int v){
    if (graph == NULL || u < 0 || u >= graph->vertices || v < 0 || v >= graph->vertices)
        return;

    graph->matrix[u][v] = 1;
    graph->matrix[v][u] = 1; 
}

void matrix_generate_full(MatrixGraph *graph){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            matrix_add_edge(graph, i, j);
        }
    }
}

void matrix_generate_grid(MatrixGraph *graph){
    if (graph == NULL)
        return;

    int n = graph->vertices;
    int k = (int)ceil(sqrt(n));

    for (int u = 0; u < n; u++) {

        if (u % k != k - 1 && u + 1 < n) {
            matrix_add_edge(graph, u, u + 1);
        }

        if (u + k < n) {
            matrix_add_edge(graph, u, u + k);
        }
    }
}

void matrix_generate_tree(MatrixGraph *graph)
{
    if (graph == NULL)
        return;

    int n = graph->vertices;

    for (int i = 1; i < n; i++) {
        int parent = (i - 1) / 2;

        matrix_add_edge(graph, parent, i);
    }
}

void matrix_generate_random(MatrixGraph *graph, int edges)
{
    if (graph == NULL)
        return;

    int n = graph->vertices;

    long long max_edges = (long long)n * (n - 1) / 2;

    if (edges < n - 1 || edges > max_edges)
        return;

    for (int i = 1; i < n; i++) {
        int parent = rand() % i;

        matrix_add_edge(graph, parent, i);
    }

    int count = n - 1;

    while (count < edges) {
        int u = rand() % n;
        int v = rand() % n;

        if (u != v && graph->matrix[u][v] == 0) {
            matrix_add_edge(graph, u, v);
            count++;
        }
    }
}

void matrix_print(MatrixGraph *graph){
    if (graph == NULL)
        return;

    for (int i = 0; i < graph->vertices; i++) {
        for (int j = 0; j < graph->vertices; j++) {
            printf("%d ", graph->matrix[i][j]);
        }
        printf("\n");
    }
}

void matrix_free(MatrixGraph *graph){
    if (graph == NULL)
        return;

    for (int i = 0; i < graph->vertices; i++)
        free(graph->matrix[i]);

    free(graph->matrix);
    free(graph);
}


ListGraph *list_create(int vertices){
    if (vertices <= 0)
        return NULL;

    ListGraph *graph = malloc(sizeof(ListGraph));

    if (graph == NULL)
        return NULL;

    graph->vertices = vertices;

    graph->list = malloc(vertices * sizeof(Node *));

    if (graph->list == NULL) {
        free(graph);
        return NULL;
    }

    for (int i = 0; i < vertices; i++)
        graph->list[i] = NULL;

    return graph;
}

void list_add_edge(ListGraph *graph, int u, int v){
    if (graph == NULL)
        return;

    if (u < 0 || u >= graph->vertices ||
        v < 0 || v >= graph->vertices)
        return;

    Node *node1 = malloc(sizeof(Node));
    Node *node2 = malloc(sizeof(Node));

    if (node1 == NULL || node2 == NULL) {
        free(node1);
        free(node2);
        return;
    }

    node1->vertex = v;
    node1->next = graph->list[u];
    graph->list[u] = node1;

    node2->vertex = u;
    node2->next = graph->list[v];
    graph->list[v] = node2;
}

void list_generate_full(ListGraph *graph){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            list_add_edge(graph, i, j);
        }
    }
}

void list_print(ListGraph *graph){
    if (graph == NULL)
        return;

    for (int i = 0; i < graph->vertices; i++) {
        printf("%d", i);

        Node *current = graph->list[i];

        while (current != NULL) {
            printf(" -> %d", current->vertex);
            current = current->next;
        }

        printf(" -> NULL\n");
    }
}

void list_free(ListGraph *graph){
    if (graph == NULL)
        return;

    for (int i = 0; i < graph->vertices; i++) {
        Node *current = graph->list[i];

        while (current != NULL) {
            Node *temp = current;
            current = current->next;
            free(temp);
        }
    }

    free(graph->list);
    free(graph);
}

void list_generate_grid(ListGraph *graph){
    if (graph == NULL)
        return;

    int n = graph->vertices;
    int k = (int)ceil(sqrt(n));

    for (int u = 0; u < n; u++) {

        if (u % k != k - 1 && u + 1 < n) {
            list_add_edge(graph, u, u + 1);
        }

        if (u + k < n) {
            list_add_edge(graph, u, u + k);
        }
    }
}

void list_generate_tree(ListGraph *graph){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    for (int i = 1; i < n; i++) {
        int parent = (i - 1) / 2;

        list_add_edge(graph, parent, i);
    }
}

static int list_has_edge(ListGraph *graph, int u, int v){
    Node *current = graph->list[u];

    while (current != NULL) {
        if (current->vertex == v)
            return 1;

        current = current->next;
    }

    return 0;
}

void list_generate_random(ListGraph *graph, int edges){
    if (graph == NULL)
        return;

    int n = graph->vertices;

    long long max_edges = (long long)n * (n - 1) / 2;

    if (edges < n - 1 || edges > max_edges)
        return;

    for (int i = 1; i < n; i++) {
        int parent = rand() % i;

        list_add_edge(graph, parent, i);
    }

    int count = n - 1;

    while (count < edges) {
        int u = rand() % n;
        int v = rand() % n;

        if (u != v && list_has_edge(graph, u, v) == 0) {
            list_add_edge(graph, u, v);
            count++;
        }
    }
}

void list_sort(ListGraph *graph){
    if (graph == NULL) return;

    for (int i = 0; i < graph->vertices; i++) {

        Node *sorted = NULL;
        Node *current = graph->list[i];

        while (current != NULL) {

            Node *next = current->next;

            if (sorted == NULL ||
                current->vertex < sorted->vertex) {

                current->next = sorted;
                sorted = current;

            } else {

                Node *temp = sorted;

                while (temp->next != NULL &&
                       temp->next->vertex < current->vertex) {

                    temp = temp->next;
                }

                current->next = temp->next;
                temp->next = current;
            }
            current = next;
        }

        graph->list[i] = sorted;
    }
}