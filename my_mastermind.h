#ifndef MY_MASTERMIND_H
#define MY_MASTERMIND_H

int read_guess(char *guess);
int valid_guess(const char *guess, int length);
int valid_code(const char *code, int length);
void generate_code(char *code);
void calculate_score(const char *code, const char *guess, int *well, int *misplaced);
void parse_arguments(int argc, char **argv, char *code, int *has_code, int *attempts);

#endif
