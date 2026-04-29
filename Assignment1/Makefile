CC=gcc
CFLAGS=-ll

scanner.out: lex.l
	lex $<
	$(CC) -o $@ lex.yy.c $(CFLAGS) 
