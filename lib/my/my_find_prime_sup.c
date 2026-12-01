/*
** EPITECH PROJECT, 2025
** prime sup
** File description:
** Prints smallest number greater then given number that is prime
*/

#include "my.h"

int my_find_prime_sup(int nb)
{
    if (nb <= 2)
        return 2;
    while (my_is_prime(nb) == 0)
        nb++;
    return nb;
}
