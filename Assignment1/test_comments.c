/* Test 3: Comments and Directives
Expected output (approximate counts):
IDENTIFIERS: 1
KEYWORDS: 2
CONSTANTS: 1
STRING_LITERALS: 0
OPERATORS: 1
OTHER_SEPARATORS: 5
COMMENTS: 3
DIRECTIVES: 2
*/

#include <stdio.h>  // include header

/* Multi-line
   comment */
#define VALUE 42

int main() {
    int x = VALUE; // assign value
    return 0;
}

