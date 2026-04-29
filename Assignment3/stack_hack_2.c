#include <stdio.h>
#include <stdlib.h>

int globalVar = 42;         // data segment

int main() {
    int localVar;           // stack
    int *heapVar = malloc(sizeof(int));  // heap

    printf("Text  (main func) : %p\n", (void*)main);
    printf("Data  (globalVar) : %p\n", (void*)&globalVar);
    printf("Heap  (heapVar)   : %p\n", (void*)heapVar);
    printf("Stack (localVar)  : %p\n", (void*)&localVar);

    free(heapVar);
    return 0;
}
