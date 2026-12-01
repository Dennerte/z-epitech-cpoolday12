/*
** EPITECH PROJECT, 2025
** my_sort_word_array
** File description:
** Function that sorts the words out of my_str_to_word_array into
** ascii order
*/

#include <string.h>
#include "my.h"

void my_temp_swap(char **tab1, char **tab2)
{
    char *temp;

    if (!*tab1 || !*tab2)
        return;
    temp = *tab1;
    *tab1 = *tab2;
    *tab2 = temp;
}

void call_on_swap(char **tab, int i)
{
    if (my_strcmp(tab[i], tab[i + 1]) > 0) {
        my_temp_swap(&(tab[i]), &(tab[i + 1]));
    }
}

int my_sort_word_array(char **tab)
{
    for (int j = 0; tab[j] != NULL; j++) {
        for (int i = 0; tab[i] != NULL; i++) {
            call_on_swap(tab, i);
        }
    }
    return 0;
}
