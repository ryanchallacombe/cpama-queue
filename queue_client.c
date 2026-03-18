/*******************************************
 *  Queue (aka FIFO) implementation
 *      CPAMA Ch19 exercises
 *      
 *      This code tests the queue implementation
 *  *******************************************/

#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>
#include "queue.h"
//#include "queue.c"
#include "queue2.c"

int main(void) {

    /*int *q_ptr = queue_create();*/
    
    int i = 2;
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() );

    i *= 2;     // 4
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() );

    i *= 2;     // 8
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() );

    i *= 2;     // 16
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() );

    i *= 2;     // 32
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() );

    i *= 2;     // 64
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() );

    i *= 2;     // 128
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 

    printf("Removed queue front: %d\n", queue_remove_front() );
    printf("Removed queue front: %d\n", queue_remove_front() );
    printf("Removed queue front: %d\n", queue_remove_front() );
    printf("Removed queue front: %d\n", queue_remove_front() );

    printf("Queue front: %d\n", queue_peek_front() );

    i *= 2;     // 256
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 
    
    i *= 2;     // 512
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 
    
    i *= 2;     // 1024
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 

    i *= 2;     // 2048
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 

    i *= 2;     // 4096
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 

    queue_flush();
    printf("**** Queue flushed ****\n");
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 

    i *= 2;     // 8192
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() );     

    i *= 2;     // 16384
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 

    i *= 2;     // 32768
    queue_insert_back(i);
    printf("Queue front: %d\n", queue_peek_front() );
    printf("Queue back: %d\n", queue_peek_back() ); 

    return 0;
}