#ifndef GRAPH_H
#define GRAPH_H

typedef struct {
    int vertices;
    int **matrix;
} MatrixGraph;

MatrixGraph *matrix_create(int vertices);
void matrix_add_edge(MatrixGraph *graph, int u, int v);
void matrix_print(MatrixGraph *graph);
void matrix_free(MatrixGraph *graph);
void matrix_generate_full(MatrixGraph *graph);
void matrix_generate_grid(MatrixGraph *graph);
void matrix_generate_tree(MatrixGraph *graph);
void matrix_generate_random(MatrixGraph *graph, int edges);

typedef struct Node {
    int vertex;
    struct Node *next;
} Node;

typedef struct {
    int vertices;
    Node **list;
} ListGraph;

ListGraph *list_create(int vertices);
void list_add_edge(ListGraph *graph, int u, int v);
void list_print(ListGraph *graph);
void list_free(ListGraph *graph);
void list_generate_full(ListGraph *graph);
void list_generate_grid(ListGraph *graph);
void list_generate_tree(ListGraph *graph);
void list_generate_random(ListGraph *graph, int edges);

void list_sort(ListGraph *graph);
#endif
