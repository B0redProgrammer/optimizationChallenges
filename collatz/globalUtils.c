#include <pthread.h>
#include <unistd.h>
#include <stdio.h>

bool on = true;

void * timer(void * args) {
	printf("Exiting thread %d\n", sleep(*(int*)args));
	on = false;
	
}

void startTimer(int time) {
	pthread_t thread;
	int threadID;

	pthread_create(&thread, NULL, timer, &time);
}
