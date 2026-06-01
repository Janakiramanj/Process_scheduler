#include<sys/types.h>
#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<fcntl.h>

enum process_s{
	SLEEPING=0,
	RUNNING,
	STOPPED,
	ZOMBIE
};

typedef enum process_s process_state;

struct process_info{
    int p_index;
	pid_t PID;
    pid_t PPID;
    char name[30];
};

typedef struct process_info p_info;

struct process_control_block{
    p_info process;
	process_state p_s;
	int priority;
	int nice_value;
	int start_time;
	int arrival_time;
	int burst_time;
	int remaining_time;
	int completion_time;
	int waiting_time;
	int turnaround_time;
	int response_time;
	int context_swiching_count;
};

typedef struct process_control_block PCB;

char* find(char* ,char* );
void intalizer(PCB*);