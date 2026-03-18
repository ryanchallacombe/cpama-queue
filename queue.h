/*******************************************
 *  Queue (aka FIFO) implementation
 *      CPAMA Ch19 exercises
 *  
 *  *******************************************/


#ifndef QUEUE_H
#define QUEUE_H

#include <stdbool.h>

#define PRIVATE static
#define PUBLIC /* empty */

PUBLIC bool queue_insert_back(int);
PUBLIC int queue_remove_front(void);
PUBLIC int queue_peek_back(void);
PUBLIC int queue_peek_front(void);
PUBLIC void queue_flush(void);
PRIVATE bool queue_is_empty(void);
PRIVATE bool queue_is_full(void);

#endif