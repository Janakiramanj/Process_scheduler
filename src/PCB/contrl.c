#include"pcb.h"
#include"cntrl.h"

void  get_process(PCB* tmp_p){

	printf("Enter your process pid :");
	scanf("%d",&(tmp_p->process.PID));
	tmp = tmp_p->process.PID;
}

void get_process_state(PCB* tmp_p){
	
	switch(find(path,"State:")[0])
    {
	case 'S':tmp_p->p_s=SLEEPING;
	       break;
	case 'R':tmp_p->p_s=RUNNING;
	       break;
	case 'T':tmp_p->p_s=STOPPED;
	       break;
	case 'Z':tmp_p->p_s=ZOMBIE;
	       break;}
}

void get_parent_process(PCB* tmp_p){

        tmp_p->process.PPID = atoi(find(path,"PPid:"));
}

void get_process_name(PCB* tmp_p){
	
	strcpy(tmp_p->process.name,find(path,"Name:"));
}



void intalizer(PCB* P)
{

get_process(P);
sprintf(path,"/proc/%d/status",tmp);
get_process_name(P);
get_process_state(P);
get_parent_process(P);

}

