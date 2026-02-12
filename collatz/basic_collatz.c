#include <stdbool.h>
#include <stdio.h>
void collatz(int s) {
	while(s > 1) {
		//printf("%d, ", s);
		s = (s%2) ? (3*s+1) : (s>>1);
	}
	//printf("%d\n", s);
}
