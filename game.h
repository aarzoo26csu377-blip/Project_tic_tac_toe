#ifndef GAME_H
#define GAME_H

#define SIZE 3

void initialize_board(char board[SIZE][SIZE]);

void display_board(char board[SIZE][SIZE]);

int check_winner(char board[SIZE][SIZE]);

int check_draw(char board[SIZE][SIZE]);

int make_move(char board[SIZE][SIZE], int row, int col, char player);

#endif
