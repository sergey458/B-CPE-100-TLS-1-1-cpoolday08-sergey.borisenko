/*
** EPITECH PROJECT, 2021
** MY_STRDUP
** File description:
** C program
*/
#include <stddef.h>
#include <stdlib.h>
#include <unistd.h>

int func(char *ptr1, char *src1, int i1)
{
    int j = 0;

    while (j < i1) {
        ptr1[j] = src1[j];
        j = j + 1;
    }
    return (0);
}

char *my_strdup(char const *src)
{
    int i = 0;
    char *ptr = NULL;

    while (src[i] != '\0') {
        i = i + 1;
    }
    ptr = malloc(i * sizeof(char));
    func(ptr, src, i);
    return (ptr);
}
