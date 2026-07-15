# n_queens

`n_queens` is a C program that prints every solution to the N-Queens problem for a board size given as a command-line argument.

The N-Queens problem asks how to place `n` queens on an `n x n` chessboard so that no two queens attack each other. That means no two queens can share the same row, column, or diagonal.

## Files

- `main.c`: board initialization and recursive backtracking solver
- `aux.c`: output helpers and memory cleanup
- `lib.h`: function prototypes and includes
- `subject.txt`: original exercise subject

## Build

Compile the program with:

```sh
cc -Wall -Wextra -Werror main.c aux.c -o n_queens
```

## Tester

A tester script is included in `tester.sh`. It compiles the `.c` files found in
`rendu_dir` and checks the expected number of solutions for `n=2`, `n=3`,
`n=4`, and `n=8`.

Run it with:

```sh
bash tester.sh
```

By default, `rendu_dir` is set to the current directory:

```sh
rendu_dir="."
```

If your submitted files are in another folder, change `rendu_dir` in
`tester.sh` before running the tester.

## Usage

```sh
./n_queens <n>
```

Example:

```sh
./n_queens 4
```

Output:

```text
1 3 0 2
2 0 3 1
```

Each line is one valid solution. The numbers represent the row index of the queen in each column, starting from `0`.

For example:

```text
1 3 0 2
```

means:

- column `0` has a queen on row `1`
- column `1` has a queen on row `3`
- column `2` has a queen on row `0`
- column `3` has a queen on row `2`

## Behavior

- The program expects exactly one argument.
- If `n` is less than `3`, the program prints nothing.
- If no solution exists, the program prints nothing.
- The order of the solutions does not matter.

## Algorithm

The solver uses recursive backtracking:

1. Place one queen per column.
2. Check if the position is safe.
3. Continue to the next column when safe.
4. Backtrack and try another row when needed.
5. Print the board when all columns contain a valid queen.

## I know that simpler solution may exist, but this is my way to use backtracking so I am keeping it  as long as it works.
