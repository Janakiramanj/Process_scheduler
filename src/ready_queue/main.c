#include "ready_queue_header.h"

struct queue* front = NULL;
struct queue* rear = NULL;

int i;

void enqueue(PCB p)
{
	struct queue* tmp;
	tmp = malloc(sizeof(struct queue));
	intalizer(&(tmp->p));
	
	tmp->p.process.p_index = ++i;
	
	tmp->next = NULL;

	if(front == NULL)
	        front = rear = tmp;
	else
	{
        	rear->next = tmp;
	        rear = tmp;
	}
}

void dequeue()
{
	struct queue* tmp;

	tmp = front;
	front = front->next;

	free(tmp);
}

void print_queue()
{
	struct queue* tmp;
	tmp = front;
	while(tmp!=NULL)
	{
		if(getpid()!=tmp->p.process.PID)
		printf("%s\n",tmp->p.process.name);
		tmp=tmp->next;}
}

struct queue* return_sel(int i)
{
	struct queue* tmp;
	tmp = front;
	while(tmp!=NULL)
	{
		if(tmp->p.process.p_index == i)
			return tmp;
		
		tmp=tmp->next;}
		
    return NULL;
}