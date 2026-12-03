#include <stdio.h>
#include <stdlib.h>
#include "../include/min_heap.h"

static void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

MinHeap* create_min_heap(int capacity) {
    MinHeap *heap = (MinHeap*) malloc(sizeof(MinHeap));
    heap->data = (int*) malloc(capacity * sizeof(int));
    heap->size = 0;
    heap->capacity = capacity;
    return heap;
}

// Reorganiza de baixo para cima após inserção
static void heapify_up(MinHeap *heap, int index) {
    int parent = (index - 1) / 2;
    if (index > 0 && heap->data[index] < heap->data[parent]) {
        swap(&heap->data[index], &heap->data[parent]);
        heapify_up(heap, parent);
    }
}

// Reorganiza de cima para baixo após remoção
static void heapify_down(MinHeap *heap, int index) {
    int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < heap->size && heap->data[left] < heap->data[smallest]) {
        smallest = left;
    }
    if (right < heap->size && heap->data[right] < heap->data[smallest]) {
        smallest = right;
    }
    if (smallest != index) {
        swap(&heap->data[index], &heap->data[smallest]);
        heapify_down(heap, smallest);
    }
}

void insert(MinHeap *heap, int value) {
    if (heap->size == heap->capacity) {
        heap->capacity *= 2;
        heap->data = (int*) realloc(heap->data, heap->capacity * sizeof(int));
    }
    heap->data[heap->size] = value;
    heapify_up(heap, heap->size);
    heap->size++;
}

int extract_min(MinHeap *heap) {
    if (heap->size <= 0) {
        fprintf(stderr, "Erro: Heap vazio!\n");
        return -1;
    }
    int root = heap->data[0];
    heap->data[0] = heap->data[heap->size - 1];
    heap->size--;
    heapify_down(heap, 0);
    return root;
}

int peek_min(MinHeap *heap) {
    if (heap->size <= 0) return -1;
    return heap->data[0];
}

void free_min_heap(MinHeap *heap) {
    free(heap->data);
    free(heap);
}
