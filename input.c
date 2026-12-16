#include <unistd.h>
#include "my_mastermind.h"

int read_guess(char *guess)
{
    int length;
    int bytes;
    char character;

    length = 0;
    while (1)
    {
        bytes = read(0, &character, 1);
        if (bytes <= 0)
            return (-1);
        if (character == '\n')
            break;
        if (length < 127)
        {
            guess[length] = character;
            length++;
        }
    }
    guess[length] = '\0';
    return (length);
}
