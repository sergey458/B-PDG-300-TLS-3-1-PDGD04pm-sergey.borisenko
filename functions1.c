/*
** EPITECH PROJECT, 2023
** 1st Group of 5 functions
** File description:
** 1st Group of 5 functions
*/
#include "int_list.h"
#include <stddef.h>
#include <stdio.h>

int check_struct(int_list_t list)
{
    if (list == NULL)
        return 84;
    return 0;
}

// 1
unsigned int int_list_get_size(int_list_t list)
{
    unsigned int compteur = 0;

    if (check_struct(list) == 84)
        return 0;
    while (list->next != NULL) {
        list = list->next;
        compteur++;
    }
    return compteur;
}

// 2
bool int_list_is_empty(int_list_t list)
{
    if (check_struct(list) == 84)
        return true;
    if (list->next == NULL)
        return true;
    return false;
}

// 3
void int_list_dump(int_list_t list)
{
    if (check_struct(list) != 84)
    {
        while (list->next != NULL) {
            printf("%d\n", list->value);
            list = list->next;
        }
    }
}
