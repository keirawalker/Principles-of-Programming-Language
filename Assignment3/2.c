#include <stdio.h>

int globalArray[1000];  // uninitialized global → BSS segment

int main() {
    printf("Hello, World!\n");
    return 0;
}
