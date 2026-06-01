#include"scheduler.h"

int y_n()
{
	char c; 
	int i;
	printf("Do you wish to change the process state ?(Y/N)");
scanf(" %c",&c);

if((c=='Y')||(c=='y')){
	printf("1.SLEEPING\n2.RUNNING\n3.STOPPED\n4.ZOMBIE\n");
scanf("%d",&i);
return i;}
else if((c=='N')||(c=='n'))
	return 0;
else
	y_n();
}