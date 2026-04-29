#include <stdio.h>

int globalArray[1000] = {1};  // initialized global → DATA segment

int main() {
    printf("Hello, World!\n");
    return 0;
}
