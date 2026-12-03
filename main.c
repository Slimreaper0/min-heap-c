#include <stdio.h>
#include "../include/min_heap.h"

int main() {
    MinHeap *heap = create_min_heap(5);

    insert(heap, 40);
    insert(heap, 15);
    insert(heap, 30);
    insert(heap, 10);
    insert(heap, 50);

    printf("Menor elemento atual (peek): %d\n", peek_min(heap));

    printf("Extraindo em ordem crescente: ");
    while (heap->size > 0) {
        printf("%d ", extract_min(heap));
    }
    printf("\n");

    free_min_heap(heap);
    return 0;
}
