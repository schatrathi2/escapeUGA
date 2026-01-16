#ifndef MAIN_H
#define MAIN_H

#include "gba.h"

// TODO: Create any necessary structs
typedef struct player {
	int r;
	int c;
	int score;
	int lives;
} Player;

typedef struct enemy {
	int r;
	int c;
	u16 image;
	int w;
	int h;
} Enemy;

/* TODO: */
// Add any additional states you need for your app. You are not requried to use
// these specific provided states.
typedef enum gba_state {
  START,
  PLAY,
  WIN,
  LOSE,
} GBAState;

/*
* For example, for a Snake game, one could be:
*
* struct snake {
*   int heading;
*   int length;
*   int row;
*   int col;
* };
*
* Example of a struct to hold state machine data:
*
* struct state {
*   int currentState;
*   int nextState;
* };
*
*/

void playBall(GBAState *state);
//void *myThreadFun(void *vargp);
Player makePlayer(void);
Enemy makeEnemy(void);
void makeGoal(int a);
void move(Enemy *e, int low, int high);
void delay(int n);
int checkCollision(Player *p, Enemy *e);
int checkGoal(Player *p, Enemy *e, int right);

#endif
