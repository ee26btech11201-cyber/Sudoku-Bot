# Sudoku-Bot
A simple bot to solve a 9*9 sudoku.
# Version 1
This is the basic version which has a lot of scope to improve. It runs on C for fast performance.

The code takes the matrix in the form of a 9*9 matrix with the empty boxes taking the value 0.

for example,

9 0 0 5 0 8 0 0 7

0 8 0 3 0 2 9 0 5

0 5 4 0 0 0 0 8 0

0 7 0 6 8 0 0 3 2 

1 0 0 0 0 4 0 0 8

5 0 0 2 1 9 0 6 0

0 0 0 9 0 6 0 0 1

7 2 6 0 0 1 0 4 0

0 0 1 4 8 0 0 5 6


This code solves the sudoku by creating a corresponding 9*9 matrix whose entries contain total number of possible numbers(1 to 9) that satisfy 3 basic rules(each row,column and the box must have only one of each number from 1 to 9).

The code then fills in the value whose corresponding entry in the possible numbers matrix is 1.

The process repeats until the sudoku is solved or gets stuck during the solving process.

There are obviously many improvements that can be done to the existing code to make it better at solving and also consume lesser resources. I will update the code shortly and also bring a newer version that guesses a value when it is stuck and solve the sudoku no matter how difficult it is.
