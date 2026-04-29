#include <stdio.h>

/* Expected output:
IDENTIFIERS: 3
KEYWORDS: 6
CONSTANTS: 3
STRING_LITERALS: 0
OPERATORS: 4
OTHER_SEPARATORS: 10
COMMENTS: 0
DIRECTIVES: 1
*/

int main() {
    int x = 10;
    float y = 3.14;
    char c = 'a';
    if (x > 5) {
        y = y + 1.0;
    }
    return 0;
}
