#include "union_find.h"
#include "graph_reader.h"

UnionFind* uf;

int main() {
    char* graphs[] = {"graph1.txt", "graph2.txt", "graph3.txt"};
    printf("Enter the number of the graph example of your choice: (1-3)");
    int graphNum;
    scanf("%d", &graphNum);

    FILE* input_file;
    if(!(1 <= graphNum && graphNum <= 3)){
        printf("Enter a valid number!");
        return 0;
    }

    input_file = fopen(graphs[graphNum-1], "r");

    int node_amount, edge_amount;
    fscanf("%d %d", &node_amount, &edge_amount);

    uf = uf_init(node_amount);

    for(int i = 0; i < edge_amount; i++) {
        int u, v;
        fscanf("%d %d", &u, &v);
        uf_unite(u, v);
    }
}