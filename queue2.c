/*******************************************
 *  Queue (aka FIFO) implementation
 *      CPAMA Ch19 exercises
 * 
 *      Linked List implementation
 *  *******************************************/

#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include <limits.h>
#include "queue.h"

struct node {
    int data;
    struct node *next;
};

struct node *front = NULL;      // will point to first item in queue
struct node *back = NULL;       // will point to last item in queue
PUBLIC int num_items = 0;       // number of items in queue

PUBLIC bool queue_insert_back(int i) {
    struct node *new_node = malloc( sizeof(struct node) );
    if (new_node == NULL) {
        printf("Error in malloc. Queue insert failed.\n");
        return false;
    }
    if ( queue_is_full() ) {
        printf("Queue is full.\n");
        return false;
    }
        
    new_node->data = i;
    new_node->next = back;
    back = new_node;
    if (num_items == 0)
        front = new_node;
    num_items++;
    return true;
}

PUBLIC int queue_remove_front(void){
    if (queue_is_empty()) {
        printf("** Error in retrieving queue value: Queue is empty.\n");
        printf("** Returning -1 ...\n");
        return -1;
    }
    
    int d = front->data;

    if ( back == front ) {      // last item in queue
        front = NULL;
        back = NULL;
    }
    else {                  
        struct node *temp = back;
        struct node *temp2 = front;
        
        while (temp->next != front) {       
            temp = temp->next;
        }
        front = temp;
        free(temp2);   
    }
    num_items--;
    return d; 
       
}

PUBLIC int queue_peek_back(void) {
    if (queue_is_empty()) {
        printf("** Error in retrieving queue value: Queue is empty.\n");
        printf("** Returning -1 ...\n");
        return -1;
    }
    return back->data;
}

PUBLIC int queue_peek_front(void) {
 if (queue_is_empty()) {
        printf("** Error in retrieving queue value: Queue is empty.\n");
        printf("** Returning -1 ...\n");
        return -1;
    }
    return front->data;
}

/* Flush = delete all nodes and free memory */
PUBLIC void queue_flush(void) {
    while( num_items != 0) 
        queue_remove_front();
    printf("Queue flushed.\n");
}

PRIVATE bool queue_is_empty(void) {
    if (num_items == 0)
        return true;
    return false;
}

PRIVATE bool queue_is_full(void) {
    if (num_items == INT_MAX)           // this is kind of kludgy....
        return true;
    return false;
}