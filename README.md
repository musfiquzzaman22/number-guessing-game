# Number Guessing Game 🎯

A simple number guessing game written in C. The computer picks a random number, and the player has to guess it. After every guess, the game gives a hint — "too high" or "too low" — until the player finds the number.

## Features

- 🎮 Three difficulty levels: Easy (1–50), Medium (1–100), Hard (1–500)
- ⏳ Limited attempts on Medium and Hard levels
- 🔁 Play-again option
- 🏆 Best score tracking (fewest attempts wins)

## How to compile and run

```bash
gcc number_guessing_game.c -o game
./game
```

## How to play

1. Run the program and choose a difficulty level.
2. Type a number and press Enter.
3. Follow the hints until you guess the secret number — before your attempts run out!
4. The game tells you how many attempts you needed, and remembers your best score.

## What I learned

- Generating random numbers with `rand()` and `srand()`
- Loops and conditions in C
- Taking user input with `scanf()`
- Splitting a program into functions
- Handling invalid input safely
