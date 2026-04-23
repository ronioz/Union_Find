#ifndef UNION_FIND_H
#define UNION_FIND_H 

#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    int* parent;
    int* rank;
    int n;
} UnionFind;

UnionFind* uf_init(int n);
int uf_find(UnionFind* uf, int x);
bool uf_union(UnionFind* uf, int x, int y);
void uf_free(UnionFind* uf);

#endif