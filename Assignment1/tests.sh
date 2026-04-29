#!/bin/bash

echo "Running test_keywords.c"
./scanner < test_keywords.c
echo "---"
cat frequency-lexemes.txt
echo "------------------------"

echo "Running test_operators.c"
./scanner < test_operators.c
echo "---"
cat frequency-lexemes.txt
echo "------------------------"

echo "Running test_comments.c"
./scanner < test_comments.c
echo "---"
cat frequency-lexemes.txt
echo "------------------------"
