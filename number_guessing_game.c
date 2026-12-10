/*
 * Number Guessing Game
 * --------------------
 * The computer picks a random number and the player has to
 * guess it. After every guess the game tells whether the
 * hidden number is higher or lower.
 *
 * Features:
 *  - Three difficulty levels (Easy / Medium / Hard)
 *  - Limited attempts on Medium and Hard
 *  - Play-again option
 *  - Best score tracking (fewest attempts)
 *
 * Author: Md. Musfiquzzaman
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*
 * Play one round.
 * max_number   : the secret number is between 1 and max_number
 * max_attempts : attempt limit, or 0 for unlimited
 * Returns the number of attempts used, or -1 if the player
 * runs out of attempts.
 */
int play_round(int max_number, int max_attempts)
{
    int secret = rand() % max_number + 1;
    int guess, attempts = 0;

    printf("\nI have picked a number between 1 and %d.\n", max_number);
    if (max_attempts > 0)
        printf("You have %d attempts. Good luck!\n", max_attempts);
    else
        printf("Unlimited attempts. Good luck!\n");

    while (1) {
        printf("\nEnter your guess: ");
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
            printf("Too high! Try a smaller number.\n");
        } else if (guess < secret) {
            printf("Too low! Try a bigger number.\n");
        } else {
            printf("\nCongratulations! You guessed it in %d attempts.\n", attempts);
            return attempts;
        }

        if (max_attempts > 0 && attempts >= max_attempts) {
            printf("\nNo attempts left! The number was %d.\n", secret);
            return -1;
        }
        if (max_attempts > 0)
            printf("Attempts left: %d\n", max_attempts - attempts);
    }
}

int main(void)
{
    int choice, best = 0;
    char again;

    /* Seed the random number generator */
    srand((unsigned int)time(NULL));

    printf("=====================================\n");
    printf("      NUMBER GUESSING GAME\n");
    printf("=====================================\n");

    do {
        int result = -2;

        printf("\nChoose a difficulty level:\n");
        printf("  1. Easy   (1-50,  unlimited attempts)\n");
        printf("  2. Medium (1-100, 10 attempts)\n");
        printf("  3. Hard   (1-500, 10 attempts)\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter a valid number.\n");
            return 1;
        }

        if (choice == 1)
            result = play_round(50, 0);
        else if (choice == 2)
            result = play_round(100, 10);
        else if (choice == 3)
            result = play_round(500, 10);
        else
            printf("Invalid choice. Please pick 1, 2 or 3.\n");

        if (result > 0 && (best == 0 || result < best)) {
            best = result;
            printf("New best score: %d attempts!\n", best);
        }

        printf("\nDo you want to play again? (y/n): ");
        if (scanf(" %c", &again) != 1)
            again = 'n';
    } while (again == 'y' || again == 'Y');

    if (best > 0)
        printf("\nYour best score today: %d attempts.\n", best);
    printf("Thanks for playing!\n");
    return 0;
}
