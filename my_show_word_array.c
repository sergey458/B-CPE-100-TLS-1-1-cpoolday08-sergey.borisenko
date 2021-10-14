/*
** EPITECH PROJECT, 2021
** MY_SHOW_WORD_ARRAY
** File description:
** Displays a Array of Caracters
*/
void my_putchar(char c);

int my_show_word_array(char * const *tab)
{
    int i = 0;
    int j = 0;
    
    while (tab[i] != 0) {
        while (tab[i][j] != '\0') {
            my_putchar(tab[i][j]);
            j = j + 1;
        }
        my_putchar(10);
        i = i + 1;
        j = 0;
    }
}
