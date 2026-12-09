/*
 * Number Guessing Game
 * --------------------
 * The computer picks a random number between 1 and 100.
 * The player keeps guessing until they find it.
 * After every guess the game tells whether the hidden
 * number is higher or lower.
 *
 * Author: Md. Musfiquzzaman
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int secret, guess, attempts = 0;

    /* Seed the random number generator */
    srand((unsigned int)time(NULL));
    secret = rand() % 100 + 1;   /* number between 1 and 100 */

    printf("=====================================\n");
    printf("      NUMBER GUESSING GAME\n");
    printf("=====================================\n");
    printf("I have picked a number between 1 and 100.\n");
    printf("Can you guess it?\n\n");

    do {
        printf("Enter your guess: ");
        if (scanf("%d", &guess) != 1) {
            printf("Please enter a valid number.\n");
            return 1;
        }
        attempts++;

        if (guess > secret) {
            printf("Too high! Try a smaller number.\n\n");
        } else if (guess < secret) {
            printf("Too low! Try a bigger number.\n\n");
        }
    } while (guess != secret);

    printf("Congratulations! You guessed it in %d attempts.\n", attempts);
    return 0;
}
