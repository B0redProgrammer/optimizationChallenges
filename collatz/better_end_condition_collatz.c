long origS;
void collatz(long s) {
	origS = s;
	while(s >= origS && s != 1) {
		s = (s%2) ? (3*s+1) : (s>>1);
	}
}
