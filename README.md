# Number Guessing Game 🎯

A simple number guessing game written in C. The computer picks a random number between 1 and 100, and the player has to guess it. After every guess, the game gives a hint — "too high" or "too low" — until the player finds the number.

## How to compile and run

```bash
gcc number_guessing_game.c -o game
./game
```

## How to play

1. Run the program.
2. Type a number and press Enter.
3. Follow the hints until you guess the secret number.
4. The game tells you how many attempts you needed.

## What I learned

- Generating random numbers with `rand()` and `srand()`
- Loops and conditions in C
- Taking user input with `scanf()`

## Next steps

- Add difficulty levels
- Add a play-again option
- Track the best score
