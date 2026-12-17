#include <stdio.h>
#include <stdbool.h>

int count = 0;

bool isSafe(char board[][9], int row, int col, int n) {
    for (int i = row - 1; i >= 0; i--)                              // same column, above
        if (board[i][col] == 'Q') return false;
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)  // up-left
        if (board[i][j] == 'Q') return false;
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++)   // up-right
        if (board[i][j] == 'Q') return false;
    return true;
}

void printBoard(char board[][9], int n) {
    for (int i = 0; i < n; i++)
        printf("%s\n", board[i]);
    printf("\n");                          // blank line between boards
}

void nQueens(char board[][9], int row, int n) {
    int j;
    if (row == n) {
        count++;
        if(j==n-1)printBoard(board, n);              // print this solution
        return;
    }
    for (j = 0; j < n; j++) {
        if (board[row][j] == '*') continue;   // reserved square
        if (isSafe(board, row, j, n)) {
            board[row][j] = 'Q';              // choose
            nQueens(board, row + 1, n);       // explore
            board[row][j] = '.';              // un-choose
        }
    }
}

int main() {
    char board[8][9];
    for (int i = 0; i < 8; i++)
        scanf("%s", board[i]);
    nQueens(board, 0, 8);
    printf("%d\n", count);
    return 0;
}