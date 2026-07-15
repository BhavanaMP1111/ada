#include <stdio.h>
#include <stdlib.h>

int board[20], n;

int place(int row, int col) {
    for (int i = 1; i < row; i++) {
        if (board[i] == col ||
            abs(board[i] - col) == abs(i - row))
            return 0;
    }
    return 1;
}

void solve(int row) {
    if (row > n) {
        printf("\nSolution:\n");
        for (int i = 1; i <= n; i++)
            printf("Row %d -> Col %d\n", i, board[i]);
        return;
    }

    for (int col = 1; col <= n; col++) {
        if (place(row, col)) {
            board[row] = col;
            solve(row + 1);
        }
    }
}

int main() {
    printf("Enter N: ");
    scanf("%d", &n);

    solve(1);
    return 0;
}