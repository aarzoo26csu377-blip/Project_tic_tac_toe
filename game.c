#include <stdio.h>
#include "game.h"

// Initialize the board
void initialize_board(char board[SIZE][SIZE])
{
    int i, j;

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            board[i][j] = ' ';
        }
    }
}

// Display the board
void display_board(char board[SIZE][SIZE])
{
    int i, j;

    printf("\n");

    for (i = 0; i < SIZE; i++)
    {
        printf(" ");

        for (j = 0; j < SIZE; j++)
        {
            printf(" %c ", board[i][j]);

            if (j < SIZE - 1)
                printf("|");
        }

        printf("\n");

        if (i < SIZE - 1)
            printf("---+---+---\n");
    }

    printf("\n");
}

// Check if a player has won
int check_winner(char board[SIZE][SIZE])
{
    int i;

    for (i = 0; i < SIZE; i++)
    {
        if (board[i][0] != ' ' &&
            board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return 1;

        if (board[0][i] != ' ' &&
            board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return 1;
    }

    if (board[0][0] != ' ' &&
        board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return 1;

    if (board[0][2] != ' ' &&
        board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return 1;

    return 0;
}

// Check if the board is full
int check_draw(char board[SIZE][SIZE])
{
    int i, j;

    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            if (board[i][j] == ' ')
                return 0;
        }
    }

    return 1;
}

// Place a player's symbol
int make_move(char board[SIZE][SIZE], int row, int col, char player)
{
    if (row < 0 || row >= SIZE || col < 0 || col >= SIZE)
        return 0;

    if (board[row][col] != ' ')
        return 0;

    board[row][col] = player;

    return 1;
}