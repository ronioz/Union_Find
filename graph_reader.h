#ifndef GRAPH_READER_H
#define GRAPH_READER_H

#include <stdio.h>
#include <stdlib.h>
#include "vector_int.h"

typedef struct {
    int node_amount;
    int edge_amount;
    vectorInt* nodes;
} Graph;

#endif