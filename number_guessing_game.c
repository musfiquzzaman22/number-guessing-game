/*
 * Number Guessing Game
 * --------------------
 * The computer picks a random number between 1 and 100.
 * The player keeps guessing until they find it.
 *
 * Author: Md. Musfiquzzaman
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int secret;

    /* Seed the random number generator */
    srand((unsigned int)time(NULL));
    secret = rand() % 100 + 1;   /* number between 1 and 100 */

    printf("=====================================\n");
    printf("      NUMBER GUESSING GAME\n");
    printf("=====================================\n");
    printf("I have picked a number between 1 and 100.\n");
    printf("Can you guess it?\n");

    /* TODO: take guesses from the player */
    (void)secret;
    return 0;
}
