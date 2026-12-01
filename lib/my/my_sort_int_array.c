/*
** EPITECH PROJECT, 2025
** my_sort_int_array
** File description:
** Sorts given numbers in ascending order
*/

int change_pos(int *array, int i)
{
    int temp;

    if (array[i] <= array[i + 1])
        return 0;
    temp = array[i];
    array[i] = array[i + 1];
    array[i + 1] = temp;
    return 1;
}

void my_sort_int_array(int *array, int size)
{
    int i = 0;
    int changing = 1;
    int swapped;

    while (changing == 1) {
        changing = 0;
        i = 0;
        swapped = 0;
        while (i < size - 1) {
            swapped = change_pos(array, i);
            changing = (swapped == 1) ? 1 : changing;
            i++;
        }
    }
}
