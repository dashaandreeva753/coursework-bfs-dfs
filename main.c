#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include "graph.h"
#include "bfs.h"
#include "dfs.h"

#define FULL 0
#define GRID 1
#define TREE 2
#define RANDOM 3

double wtime()
{
    struct timeval t;
    gettimeofday(&t, NULL);

    return (double)t.tv_sec + (double)t.tv_usec * 1E-6;
}

void experiment(int k, int type, int repeats){

    MatrixGraph *mg = matrix_create(k);
    ListGraph *lg = list_create(k);

    if (mg == NULL || lg == NULL) {
        printf("Ошибка создания графов\n");

        matrix_free(mg);
        list_free(lg);

        return;
    }

    switch (type) {

        case FULL:
            printf("\nПОЛНЫЙ ГРАФ\n");

            matrix_generate_full(mg);
            list_generate_full(lg);

            break;

        case GRID:
            printf("\nГРАФ-РЕШЁТКА\n");

            matrix_generate_grid(mg);
            list_generate_grid(lg);

            break;

        case TREE:
            printf("\nДЕРЕВО\n");

            matrix_generate_tree(mg);
            list_generate_tree(lg);

            break;

        case RANDOM: {
            printf("\nСЛУЧАЙНЫЙ ГРАФ\n");

            int edges = (int)((long long)k * (k - 1) / 10);

            if (edges < k - 1) {
                edges = k - 1;
            }

            srand(42);
            matrix_generate_random(mg, edges);

            srand(42);
            list_generate_random(lg, edges);

            break;
        }

        default:
            printf("Неизвестный тип графа\n");

            matrix_free(mg);
            list_free(lg);

            return;
    }

    list_sort(lg);

    double t;

    t = wtime();
    for (int i = 0; i < repeats; i++) {
        bfs_matrix(mg, 0, 0);
    }
    double time_bfs_matrix = (wtime() - t) / repeats;

    t = wtime();
    for (int i = 0; i < repeats; i++) {
        bfs_list(lg, 0, 0);
    }
    double time_bfs_list = (wtime() - t) / repeats;

    t = wtime();
    for (int i = 0; i < repeats; i++) {
        dfs_matrix(mg, 0, 0);
    }
    double time_dfs_matrix = (wtime() - t) / repeats;


    t = wtime();
    for (int i = 0; i < repeats; i++) {
        dfs_list(lg, 0, 0);
    }
    double time_dfs_list = (wtime() - t) / repeats;


    size_t memory_matrix = sizeof(MatrixGraph) + k * sizeof(int *) + (size_t)k * k * sizeof(int);
    size_t memory_list = sizeof(ListGraph) + k * sizeof(Node *);

    size_t edge_count = 0;

    for (int i = 0; i < k; i++) {

        Node *current = lg->list[i];

        while (current != NULL) {

            memory_list += sizeof(Node);
            edge_count++;

            current = current->next;
        }
    }

    edge_count /= 2;

    printf("Количество вершин: %d\n", k);
    printf("Количество рёбер: %zu\n", edge_count);
    printf("Количество повторений: %d\n", repeats);
    printf("\nСреднее время выполнения:\n");
    printf("BFS (матрица): %.12f сек\n", time_bfs_matrix);
    printf("BFS (список):  %.12f сек\n", time_bfs_list);
    printf("DFS (матрица): %.12f сек\n", time_dfs_matrix);
    printf("DFS (список):  %.12f сек\n", time_dfs_list);
    printf("\nЗанимаемая память графа:\n");
    printf("Матрица смежности: %zu байт\n", memory_matrix);
    printf("Список смежности:  %zu байт\n", memory_list);
    printf("\n");
    matrix_free(mg);
    list_free(lg);
}

int main(void)
{
    for (int type = FULL; type <= RANDOM; type++) {
        for (int k = 100; k <= 1000; k += 100) {
            experiment(k, type, 1000);
        }
    }
    return 0;
}