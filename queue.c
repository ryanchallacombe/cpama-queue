/*******************************************
 *  Queue (aka FIFO) implementation
 *      CPAMA Ch19 exercises
 * 
 *      Array implementation
 *  *******************************************/

#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include "queue.h"

#define QUEUE_SIZE 100

PRIVATE int contents[QUEUE_SIZE];
PRIVATE int front_pos = 0;      // front of the queue, this is the first to be removed
PRIVATE int back_pos = 0;       // back of the queue, this is the first to be filled
PUBLIC int num_items = 0;      // number of items in queue

/* Note that initially front_pos = back_pos meaning that the queue is empty */

PUBLIC bool queue_insert_back(int i) {
    if ( queue_is_full() ) {  // queue is full
        printf("** Error in adding a value to the queue: Queue is full.\n");
        return false;
    }      
    contents[back_pos] = i;
    num_items++;
    back_pos = (back_pos + 1) % QUEUE_SIZE; 
    return true;
}

PUBLIC int queue_remove_front(void) {
    if ( queue_is_empty() ) {
        printf("** Error in retrieving queue value: Queue is empty.\n");
        printf("** Returning -1 ...\n");
        return -1;
    }
    int i = contents[front_pos];
    num_items--;
    front_pos = (front_pos + 1) % QUEUE_SIZE;
    return i;
}

PUBLIC int queue_peek_back(void) {
    int i;
    if (queue_is_empty()) {
        printf("** Error in retrieving queue value: Queue is empty.\n");
        printf("** Returning -1 ...\n");
        return -1;
    }
    else if (back_pos == 0)
        return contents[QUEUE_SIZE - 1];
    else    
        return contents[back_pos - 1];
}

PUBLIC int queue_peek_front(void) {
    if (queue_is_empty()) {
        printf("** Error in retrieving queue value: Queue is empty.\n");
        printf("** Returning -1 ...\n");
        return -1;
    }
    return contents[front_pos];
}

PRIVATE bool queue_is_empty(void) {
    if ( num_items == 0 )
        return true;
    return false;
}

PRIVATE bool queue_is_full(void) {
    if ( num_items >= (QUEUE_SIZE) )
        return true;
    return false;
}

PUBLIC void queue_flush(void) {
    front_pos = back_pos;
    num_items = 0;
    return;
}

/*
queue size = 2
front pos = 0;
back pos = 0;
num = 0;

insert back
    front pos = 0;
    back pos = 1
    num = 1

insert back
    front pos = 0;
    back pos = 2
    num = 2

insert back
    front pos = 0;
    back pos = 0
    num = 3

remove front
    front pos = 1;
    back pos = 0;
    num = 2;

remove front
    front pos = 2;
    back pos = 0;
    num = 1;

remove front
    front pos = 0;
    back pos = 0;
    num = 0;

*/