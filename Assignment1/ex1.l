/* Here is a simple and complete specification for a scanner that replaces all numbers in a stream of text with a question mark. */
%% /* The first %% marks the beginning of the Rules section, the only section required in the input file. */
[0-9]+  printf("?"); /* The pattern for the first rule matches any sequence of digits and the associated action prints a question mark instead of the number itself. */
.       ECHO; /* The second rule matches any remaining character and uses the standard action ECHO (which just prints the character unchanged). */

 /* To build and run this program, you could use the following: $ lex ex1.l && gcc -o ex1.out lex.yy.c -ll && ./ex1.out */
 /* The scanner echoes anything you type after replacing numbers with question marks. */
