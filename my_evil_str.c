/*
** EPITECH PROJECT, 2025
** my_isneg.c
** File description:
** Displays either N if the integer passed as parameter is negative or P,
** if positive or null.
*/
#include <stdio.h>
#include <unistd.h>
//void my_putchar(char c);

char *my_evil_str(char *str)
{
    int a = 0;
    int i = 0;
    char tempo = 0;
    int b = 0;

    for (i = 0; str[i] != '\0'; i++) {
    }
    b = i - 1;
    while (a < b) {
        tempo = str[a];
        str[a] = str[b];
        str[b] = tempo;
        a++;
        b--;
    }
    return str;
}
/*
int main(void)
{
    char str[] = "test";

    printf("%s", my_evil_str(str));
}
*/
