#include "../include/linked_list.h"
#include <stdio.h>
#include <stdlib.h>

/* Delete first node containing value.
   Returns 1 if deleted, 0 if not found. */
int deleteByValue(List* L, int value)
{
    Node* current = L->head;
    Node* previous = NULL;

    while (current != NULL)
    {
        if (current->data == value)
        {
            /* Deleting the head node */
            if (previous == NULL)
            {
                L->head = current->next;
            }
            else
            {
                previous->next = current->next;
            }

            free(current);
            return 1;
        }

        previous = current;
        current = current->next;
    }

    return 0;
}
/* Display list from head to tail. */
void displayForward(DLL* L)
{
    DNode* current = L->head;

    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }

    printf("\n");
}

/* Display list from tail to head. */
void displayBackward(DLL* L)
{
    DNode* current = L->head;

    /* Move to the tail */
    while (current != NULL && current->next != NULL)
    {
        current = current->next;
    }

    /* Traverse backward */
    while (current != NULL)
    {
        printf("%d ", current->data);
        current = current->prev;
    }

    printf("\n");
}
