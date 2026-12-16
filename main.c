#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "my_mastermind.h"

int main(int argc, char **argv)
{
    char code[5];
    char guess[128];
    int has_code;
    int attempts;
    int round;
    int length;
    int well;
    int misplaced;

    parse_arguments(argc, argv, code, &has_code, &attempts);
    if (!has_code)
    {
        srand((unsigned int)time(0));
        generate_code(code);
    }
    printf("Will you find the secret code?\n");
    printf("Please enter a valid guess\n");
    round = 0;
    while (round < attempts)
    {
        printf("---\n");
        printf("Round %d\n", round);
        printf(">");
        while (1)
        {
            length = read_guess(guess);
            if (length < 0)
                return (0);
            if (valid_guess(guess, length))
                break;
            printf("Wrong input!\n");
            printf(">");
        }
        calculate_score(code, guess, &well, &misplaced);
        if (well == 4)
        {
            printf("Congratz! You did it!\n");
            return (0);
        }
        printf("Well placed pieces: %d\n", well);
        printf("Misplaced pieces: %d\n", misplaced);
        round++;
    }
    return (0);
}
