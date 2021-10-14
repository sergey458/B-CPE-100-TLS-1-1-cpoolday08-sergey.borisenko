/*
** EPITECH PROJECT, 2021
** CONCAT_PARAMS
** File description:
** C program
*/
char *concat_params(int argc , char **argv)
{
    int i = 0;
    int j = 0;

    while (argv[1][i] != '\0') {
        i = i + 1;
    }
    while (argv[2][j] != '\0') {
        argv[1][i] = argv[2][j];
        j = j + 1;
        i = i + 1;
    }
}
