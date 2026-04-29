#include <stdio.h>

void growStack(int depth) {
    int localVar;
    printf("Depth %d — stack top near %p\n", depth, (void*)&localVar);
    if (depth > 0)
        growStack(depth - 1);
}

int main() {
    int i;
    printf("Initial stack top : %p\n", (void*)&i);
    growStack(5);
    return 0;
}
