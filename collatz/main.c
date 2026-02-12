#include <stdio.h>

#include "noone.c"
#include "globalUtils.c"

int main() {
	unsigned long count = 1;
	int time = 1;
	startTimer(time);
	while(on) {
		collatz(count++);
	}
	printf("Reached collatz number %ld in %d seconds\n", count-1, time);
	return 0;
}
