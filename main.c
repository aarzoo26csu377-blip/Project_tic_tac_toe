#include <stdio.h>
#include "game.h"

int main()
{
    char board[SIZE][SIZE];
    char player;
    int row, col;
    int result;
    int scoreX = 0, scoreO = 0;
    char choice;

    printf("=================================\n");
    printf("       TIC TAC TOE GAME\n");
    printf("=================================\n");

    do
    {
        initialize_board(board);
        player = 'X';

        printf("\nPlayer X and Player O\n");
        printf("Enter row and column numbers (1-3).\n");

        while (1)
        {
            display_board(board);

            printf("Player %c, enter row and column: ", player);

            if (scanf("%d %d", &row, &col) != 2)
            {
                printf("Invalid input! Please enter numbers.\n");

                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF)
                    ;

                continue;
            }

            row--;
            col--;

            result = make_move(board, row, col, player);

            if (result == 0)
            {
                printf("Invalid move! Try again.\n");
                continue;
            }

            if (check_winner(board))
            {
                display_board(board);
                printf("Congratulations! Player %c wins!\n", player);

                if (player == 'X')
                    scoreX++;
                else
                    scoreO++;

                break;
            }

            if (check_draw(board))
            {
                display_board(board);
                printf("The game is a DRAW!\n");
                break;
            }

            if (player == 'X')
                player = 'O';
            else
                player = 'X';
        }

        printf("\n========== SCOREBOARD ==========\n");
        printf("Player X: %d\n", scoreX);
        printf("Player O: %d\n", scoreO);
        printf("================================\n");

        printf("\nDo you want to play again? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("\nThank you for playing Tic Tac Toe!\n");

    return 0;
}