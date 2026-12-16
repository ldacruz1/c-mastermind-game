#include <stdlib.h>
#include <string.h>
#include "my_mastermind.h"

int valid_guess(const char *guess, int length)
{
    int index;

    if (length != 4)
        return (0);
    index = 0;
    while (index < 4)
    {
        if (guess[index] < '0' || guess[index] > '8')
            return (0);
        index++;
    }
    return (1);
}

int valid_code(const char *code, int length)
{
    int index;
    int previous;

    if (!valid_guess(code, length))
        return (0);
    index = 0;
    while (index < 4)
    {
        previous = 0;
        while (previous < index)
        {
            if (code[index] == code[previous])
                return (0);
            previous++;
        }
        index++;
    }
    return (1);
}

void generate_code(char *code)
{
    int length;
    int candidate;
    int duplicate;
    int index;

    length = 0;
    while (length < 4)
    {
        candidate = rand() % 9;
        duplicate = 0;
        index = 0;
        while (index < length)
        {
            if (code[index] == (char)('0' + candidate))
                duplicate = 1;
            index++;
        }
        if (!duplicate)
        {
            code[length] = (char)('0' + candidate);
            length++;
        }
    }
    code[4] = '\0';
}

void calculate_score(const char *code, const char *guess, int *well, int *misplaced)
{
    int used[4];
    int index;
    int other;

    *well = 0;
    *misplaced = 0;
    index = 0;
    while (index < 4)
    {
        used[index] = 0;
        if (code[index] == guess[index])
        {
            (*well)++;
            used[index] = 1;
        }
        index++;
    }
    index = 0;
    while (index < 4)
    {
        if (code[index] != guess[index])
        {
            other = 0;
            while (other < 4)
            {
                if (!used[other] && guess[index] == code[other])
                {
                    (*misplaced)++;
                    used[other] = 1;
                    break;
                }
                other++;
            }
        }
        index++;
    }
}

void parse_arguments(int argc, char **argv, char *code, int *has_code, int *attempts)
{
    int index;
    int length;
    int copy;

    *has_code = 0;
    *attempts = 10;
    index = 1;
    while (index < argc)
    {
        if (strcmp(argv[index], "-c") == 0 && index + 1 < argc)
        {
            length = 0;
            while (argv[index + 1][length] != '\0')
                length++;
            if (valid_code(argv[index + 1], length))
            {
                copy = 0;
                while (copy < 4)
                {
                    code[copy] = argv[index + 1][copy];
                    copy++;
                }
                code[4] = '\0';
                *has_code = 1;
            }
            index += 2;
        }
        else if (strcmp(argv[index], "-t") == 0 && index + 1 < argc)
        {
            *attempts = atoi(argv[index + 1]);
            if (*attempts <= 0)
                *attempts = 10;
            index += 2;
        }
        else
            index++;
    }
}
