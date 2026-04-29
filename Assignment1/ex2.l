%{
int num_chars = 0, num_words = 0, num_lines = 0;
%}

%%

\n          { num_lines++; num_chars++; }
[^ \t\n]+   { num_words++; num_chars += yyleng; }
.           { num_chars++; }

%%

int main() {
    yylex();
    printf("%d\t%d\t%d\n", num_chars, num_words, num_lines);
}

