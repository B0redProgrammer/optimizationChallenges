long origS;
void collatz(long s) {
	origS = s;
	if(s == 1) { return; }
	while(s >= origS) {
		s = (s+(s%2)*(2*s+1)) >> 1;
	}
}
