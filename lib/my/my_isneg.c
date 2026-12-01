/*
** EPITECH PROJECT, 2025
** Task 4
** File description:
** Task 4 of day 3
*/

#include "my.h"

int my_isneg(int a)
{
    if (a >= 0) {
        a = 'P';
        my_putchar(a);
    } else {
        a = 'N';
        my_putchar(a);
    }
    return 0;
}
