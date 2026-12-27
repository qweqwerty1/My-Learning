#include <stdlib.h>
#include <string.h>

typedef struct DFSContext{
    int** graph;
    int graphSize;
    int* graphColSize;
    int** result;
    int* path;
    int* returnSize;
    int** returnColumnSizes;
} DFSContext;

void DFS(DFSContext* context, int pathSize, int index){
    context->path[pathSize] = index;
    if(index == context->graphSize - 1){
        int* add_result = malloc((pathSize + 1) * sizeof(int));
        memcpy(add_result, context->path, (pathSize + 1) * sizeof(int));
        context->result[*(context->returnSize)] = add_result;
        (*context->returnColumnSizes)[(*(context->returnSize))++] = (pathSize + 1);
        return;
    }

    int n = context->graphColSize[index];
    for(int i = 0;i < n;i++){
        int next_index = context->graph[index][i];
        DFS(context, pathSize + 1, next_index);
    }
}

int** allPathsSourceTarget(int** graph, int graphSize, int* graphColSize, int* returnSize, int** returnColumnSizes) {
    int* path = malloc(graphSize * sizeof(int));
    int capacity = 16;
    int** result = malloc(capacity * sizeof(int*));
    *returnColumnSizes = malloc(capacity * sizeof(int));
    *returnSize = 0;
    DFSContext* context = malloc(sizeof(DFSContext));
    context->graph = graph;
    context->graphColSize = graphColSize;
    context->graphSize = graphSize;
    context->path = path;
    context->result = result;
    context->returnColumnSizes = returnColumnSizes;
    context->returnSize = returnSize;
    DFS(context, 0, 0);
    free(path);
    free(context);
    return result;
}