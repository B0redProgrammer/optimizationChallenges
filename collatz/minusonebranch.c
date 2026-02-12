long origS;
void collatz(long s) {
	origS = s;
	while(s >= origS && s != 1) {
		s = (s+(s%2)*(2*s+1)) >> 1;
	}
}
