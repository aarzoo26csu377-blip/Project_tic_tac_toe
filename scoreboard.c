#include "scoreboard.h"
#include <stdio.h>

void initialize_scoreboard(Scoreboard *scores) {
    if (scores == NULL) {
        return;
    }

    scores->scoreX = 0;
    scores->scoreO = 0;
}

void update_scoreboard(Scoreboard *scores, char winner) {
    if (scores == NULL) {
        return;
    }

    if (winner == 'X') {
        scores->scoreX++;
    } else if (winner == 'O') {
        scores->scoreO++;
    }
}

void display_scoreboard(const Scoreboard *scores) {
    if (scores == NULL) {
        return;
    }

    printf("Player X: %d\n", scores->scoreX);
    printf("Player O: %d\n", scores->scoreO);
}