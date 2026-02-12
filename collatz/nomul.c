unsigned long origS;
void collatz(unsigned long s) {
	origS = s;
	if(s == 1) { return; }
	while(s >= origS) {
		s = (s+(s&1)*((s<<1)+1)) >> 1;
	}
}
