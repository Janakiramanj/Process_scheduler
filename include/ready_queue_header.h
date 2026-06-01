#include <stdio.h>
#include <stdlib.h>
#include "pcb.h"

struct queue
{
    PCB p;
    struct queue* next;
};

extern struct queue* front;
extern struct queue* rear;

void enqueue(PCB);
void dequeue();
void print_queue();
struct queue* return_sel(int);
