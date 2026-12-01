/*
** EPITECH PROJECT, 2025
** my_is_prime
** File description:
** Function that returns 1 of 0 based on if the number is a prime
** number.
*/

int my_is_prime(int nb)
{
    int i = 2;

    if (nb <= 1)
        return 0;
    while (i * i <= nb) {
        if (nb % i == 0)
            return 0;
        i++;
    }
    return 1;
}
