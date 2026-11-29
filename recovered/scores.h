#ifndef SCORES_H
#define SCORES_H

/* Six-byte record: negative player means a built-in high score. */
struct HighScore {
    short player;
    long score;
};

extern struct HighScore high_scores[5];
extern struct HighScore default_high_scores[5];

#endif
