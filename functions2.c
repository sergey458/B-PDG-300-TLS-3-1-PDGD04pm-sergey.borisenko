/*
** EPITECH PROJECT, 2023
** 2nd Group of 5 functions
** File description:
** 2nd Group of 5 functions
*/
#include "int_list.h"
#include <stddef.h>
#include <stdlib.h>

int check_strcut_pointer(int_list_t *list)
{
    if (list == NULL)
        return 84;
    return 0;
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