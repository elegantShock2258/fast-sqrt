#! /bin/bash

rm asm-sqrt.csv math-sqrt.csv ieee-sqrt.csv

g++ test-batch_asm-sqrt.cpp -Ofast -march=native -frename-registers
./a.out >> asm-sqrt.csv

g++ test-batch_math-sqrt.cpp -Ofast -march=native -frename-registers
./a.out >> math-sqrt.csv

g++ test-batch_ieee-sqrt.cpp -Ofast -march=native -frename-registers
./a.out >> ieee-sqrt.csv

python3 evaluate.py