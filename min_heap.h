#ifndef MIN_HEAP_H
#define MIN_HEAP_H

typedef struct {
    int *data;
    int size;
    int capacity;
} MinHeap;

MinHeap* create_min_heap(int capacity);
void insert(MinHeap *heap, int value);
int extract_min(MinHeap *heap);
int peek_min(MinHeap *heap);
void free_min_heap(MinHeap *heap);

#endif
