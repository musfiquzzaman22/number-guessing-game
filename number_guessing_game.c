/*
 * Number Guessing Game
 * --------------------
 * The computer picks a random number and the player has to
 * guess it. After every guess the game tells whether the
 * hidden number is higher or lower.
 *
 * Author: Md. Musfiquzzaman
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
 * Play one round. The secret number is between 1 and
 * max_number. Returns the number of attempts used.
 */
int play_round(int max_number)
{
    int secret = rand() % max_number + 1;
    int guess, attempts = 0;

    printf("\nI have picked a number between 1 and %d.\n", max_number);

    while (1) {
        printf("Enter your guess: ");
        if (scanf("%d", &guess) != 1) {
            int c;
            printf("Please enter a valid number.\n");
            while ((c = getchar()) != '\n' && c != EOF) {
                /* clear the bad input */
            }
            continue;
        }
        attempts++;

        if (guess > secret) {
            printf("Too high! Try a smaller number.\n\n");
        } else if (guess < secret) {
            printf("Too low! Try a bigger number.\n\n");
        } else {
            printf("Congratulations! You guessed it in %d attempts.\n", attempts);
            return attempts;
        }
    }
}

int main(void)
{
    /* Seed the random number generator */
    srand((unsigned int)time(NULL));

    printf("=====================================\n");
    printf("      NUMBER GUESSING GAME\n");
    printf("=====================================\n");

    play_round(100);
    return 0;
}
