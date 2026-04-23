#include "union_find.h"

UnionFind* uf_init(int n) {
    UnionFind *uf = (UnionFind*)malloc(sizeof(UnionFind));
    if(!uf) return NULL;
    
    uf->n = n;
    uf->parent = (int*)malloc(n*sizeof(int));
    uf->rank = (int*)malloc(n*sizeof(int));
    
    if(!uf->parent || !uf->rank) {
        fprintf(stderr, "Error with making allocation in union_find.c!");
        exit(EXIT_FAILURE);
    }

    for(int i = 0; i < n; i++){
        uf->parent[i] = i;
        uf->rank[i] = 0;
    }

    return uf;
}

int uf_find(UnionFind* uf, int x) {
    if(uf->parent[x] != x) {
        uf->parent[x] = uf_find(uf, uf->parent[x]);
    }

    return uf->parent[x];
}

bool uf_union(UnionFind* uf, int x, int y) {
    int px = uf_find(uf, x);
    int py = uf_find(uf, y);

    if(uf->parent[px] != uf->parent[py]) {
        if(uf->rank[px] > uf->parent[py]) {
            uf->parent[py] = px;
        } else if (uf->rank[px] < uf->parent[py]) {
            uf->parent[px] = py;
        } else {
            uf->parent[px] = py;
            uf->rank[py]++;
        }

        return true;
    }

    return false;
}

void uf_free(UnionFind* uf) {
    if(!uf) return;
    free(uf->parent);
    free(uf->rank);
    free(uf);
}