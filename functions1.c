/*
** EPITECH PROJECT, 2023
** 1st Group of 5 functions
** File description:
** 1st Group of 5 functions
*/
#include "int_list.h"
#include "error_handling1.c"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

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

// 4
bool int_list_add_elem_at_front(int_list_t *front_ptr, int elem)
{
    int_node_t *new_node = malloc(sizeof(*front_ptr));

    if (new_node == NULL)
        return false;
    if (check_strcut_pointer(front_ptr) == 84)
        return false;
    new_node->value = elem;
    new_node->next = *front_ptr;
    *front_ptr = new_node;
    return true;
}

// 5
bool int_list_add_elem_at_back(int_list_t *front_ptr, int elem)
{
    int_node_t *first_node = NULL;
    int_node_t *ptr_front_ptr = NULL;

    if (check_strcut_pointer(front_ptr) == 84)
        return false;
    first_node = malloc(sizeof(*front_ptr));
    ptr_front_ptr = *front_ptr;
    if (first_node == NULL)
        return false;
    first_node->value = 0;
    first_node->next = NULL;
    while ((*front_ptr)->next != NULL) {
        (*front_ptr) = (*front_ptr)->next;
        if ((*front_ptr)->next == NULL) {
            (*front_ptr)->next = first_node;
            (*front_ptr)->value = elem;
            (*front_ptr) = first_node;
        }
    }
    *front_ptr = ptr_front_ptr;
    return true;
}
