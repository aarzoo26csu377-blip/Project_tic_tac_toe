#ifndef SCOREBOARD_H
#define SCOREBOARD_H

typedef struct {
    int scoreX;
    int scoreO;
} Scoreboard;

void initialize_scoreboard(Scoreboard *scores);
void update_scoreboard(Scoreboard *scores, char winner);
void display_scoreboard(const Scoreboard *scores);

#endif