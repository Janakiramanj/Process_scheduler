CC = gcc
CFLAGS = -Wall -g -Iinclude

BUILD = build

APP = $(BUILD)/scheduler

all: $(APP)

$(APP): src/ready_queue/main.c src/PCB/contrl.c src/PCB/find.c src/scheduler/scheduler.c src/scheduler/y_n.c
	$(CC) $(CFLAGS) $^ -o $@


clean:
	rm -rf $(BUILD)/*