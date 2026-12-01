/*
** EPITECH PROJECT, 2025
** my_compute_square_root
** File description:
** Function that gives back the square root of a number. If not
** whole number, then 0
*/

int my_compute_square_root(int nb)
{
    int i = 1;

    if (nb <= 0)
        return 0;
    while (i * i < nb)
        i++;
    if (i * i == nb)
        return i;
    return 0;
}
