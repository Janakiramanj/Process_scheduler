# Process Scheduler

A C program that reads process information from the Linux `/proc` filesystem, stores it in a ready queue, and allows basic process state management using signals.

## Features

- Reads process information from `/proc/<pid>/status`
- Creates a PCB (Process Control Block) for each process
- Stores processes in a ready queue
- Maintains:
  - Process Name
  - PID
  - PPID
  - Process State
- Allows user interaction with processes
- Uses signals to change process states

## Project Structure

process_scheduler/
├── include/
│   ├── pcb.h
│   └── ready_queue_header.h
│
├── src/
│   ├── PCB/
│   │   ├── contrl.c
│   │   └── find.c
│   │
│   ├── ready_queue/
│   │   └── main.c
│   │
│   └── scheduler/
│       └── scheduler.c
│
└── build/

## Building

```bash
gcc -Wall -g -Iinclude \
src/ready_queue/main.c \
src/PCB/contrl.c \
src/PCB/find.c \
src/scheduler/scheduler.c \
-o build/scheduler
````

## Running

```bash
./build/scheduler
```

## Process Information Collected

The program reads information from:

```text
/proc/<pid>/status
```

and extracts fields such as:

* Name
* PID
* PPID
* State

## Process States

The program tracks the following states:

* RUNNING
* SLEEPING
* STOPPED
* ZOMBIE

## Signals Used

* `SIGSTOP` - Stop a process
* `SIGCONT` - Continue a stopped process
* `SIGTERM` - Request process termination
* `SIGKILL` - Force process termination

## Limitations

* This is a user-space program and does not perform actual kernel scheduling.
* Process state information may become outdated after PCB creation.
* State changes are performed using Linux signals.
* Scheduling algorithms are not yet implemented.

## Future Work



## Requirements

* Linux
* GCC
* Access to the `/proc` filesystem

## Purpose

This project was created to understand:

* Linux process information available through `/proc`
* Process Control Blocks (PCB)
* Queue-based process management
* Linux signals
* Basic scheduler design concepts

