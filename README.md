# My Mastermind

**Author:** Lucas Gabriel Da Cruz Leite

## Task

The task is to implement the Mastermind game in C. The program must generate or receive a secret code of four distinct digits, read guesses from standard input, report the score, and finish when the player wins or uses all available attempts.

## Description

This solution is organized into multiple C source files. It parses the optional -c and -t options, reads each guess one character at a time with read, validates four digits from 0 to 8, calculates well placed and misplaced pieces, and handles Ctrl+D as a normal end of input.

## Installation

Compile the project with make. The Makefile uses -Wall -Wextra -Werror and provides the required all, clean, fclean, and re rules. Use make clean to remove object files and make fclean to remove the executable as well.

## Usage

Run ./my_mastermind -c "0123" to select a fixed secret code, or run ./my_mastermind to generate a random code. The -t option changes the number of attempts, for example ./my_mastermind -c "0123" -t 3. Enter a four-digit guess from 0 through 8 at each round.

## Qwasar Reference

This project follows the official My Mastermind activity in Qwasar Season 01 Arc 01. It implements the required startup messages, round display, invalid-input message, well placed and misplaced score, exact winning message, command-line options, and standard-input behavior described in the subject.

## Output and Rules

The secret code contains four distinct digits between 0 and 8. A guess must contain four digits between 0 and 8; repeated digits in a guess are accepted and scored against the distinct secret code. Exact-position matches are well placed, while other matching digits are misplaced. Invalid guesses do not consume a round.

## Questions From the Subject

### What does the program receive?

It receives the optional -c secret-code and -t attempt-count parameters, followed by guesses entered through standard input.

### How is input read?

Each guess is read one character at a time with read(0, &c, 1) until a newline is received. Ctrl+D ends execution normally without an error message.

### Which functions are permitted?

The implementation uses only the functions listed in the subject where needed: printf, read, rand, srand, time, atoi, and strcmp. No exit call is used.
