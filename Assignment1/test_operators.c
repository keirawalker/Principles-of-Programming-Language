/* Expected output:
IDENTIFIERS: 3
KEYWORDS: 4
CONSTANTS: 3
STRING_LITERALS: 0
OPERATORS: 8
OTHER_SEPARATORS: 10
COMMENTS: 0
DIRECTIVES: 0
*/

int main() {
    int a = 5, b = 10, c;
    c = a + b;
    a += 1;
    b--;
    if (a == b) { c = 0; }
    return c;
}
