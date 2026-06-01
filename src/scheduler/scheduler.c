#include"scheduler.h"

void add_process()
{
	PCB p1;
	enqueue(p1);
}

void oprn(PCB tmp)
{
	int i;
	
switch(tmp.p_s)
    {
	case SLEEPING:printf("your process is in SLEEPING state\n");
	       break;
	case RUNNING:printf("your process is in RUNNING state\n");
	       break;
	case STOPPED:printf("your process is in STOPPED state\n");
	       break;
	case ZOMBIE:printf("your process is in ZOMBIE state\n");
	       break;}	   

i=y_n();

if (tmp.process.PID != getpid()){
	if (i==1)
		kill(tmp.process.PID,SIGKILL);
	else if(i==2)
		kill(tmp.process.PID,SIGCONT);
	else if(i==3)
		kill(tmp.process.PID,SIGSTOP);
	else if(i==4)
		kill(tmp.process.PID,SIGTERM);
	else if(i==0)
		return;
	else
       printf("invalid");}
else
	printf("current process pid is not valid");

}

int main()
{
	int tot,i,j;
	printf("How many process do you wish to add ? ");
	scanf("%d",&tot);
	
	for(i=tot;i;i--)
	add_process();

	print_queue();
	
	printf("seclect one process:");
	scanf("%d",&i);
	
	struct queue* tmp;
	tmp = return_sel(i);
	
	for(j=0;j<tot;j++){
	if(i == tmp->p.process.p_index){
		oprn(tmp->p);
	break;}}
}
