/*
** EPITECH PROJECT, 2023
** 1st Group of 5 functions
** File description:
** 1st Group of 5 functions
*/
#include "int_list.h"
#include <stddef.h>

unsigned int int_list_get_size(int_list_t list)
{
    unsigned int compteur = 0;

    while (list->next != NULL) {
        list = list->next;
        compteur++;
    }
    return compteur;
}

bool int_list_is_empty(int_list_t list)
{
    if (list->next == NULL)
        return true;
    return false;
}