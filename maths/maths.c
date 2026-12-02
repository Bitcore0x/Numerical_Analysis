#include "../lib/mathematics.h"
#include "stdio.h"
// Gregory-Leibniz Formula algorithm
double pi(){
	unsigned int n =1000000;
	double pi =0.0;
	int i;
	double sign = 1.0;
	for(i=0;i<=n;i++){
		pi += sign /(2 * i + 1); // sigma i=0 start to 0 and go to +infinty i-> +infinity but i take just n 1 000 000 
				       // exmple 1-1/3+1/5-1/7+..... it formula like that (-1)^n/(2*n + 1) 
		sign = -sign;
	}
	return 4*pi;
}

// now user The bestformula tayler serie 
// e^x = sigme n=1 N (x)^n/n!
double exp_e(){
	double e =0.0;
	int i=1.0;
	unsigned int N= 1000000;
	double fact =1.0;
	while(i<N){
		e += 1/fact;
		fact *= i;
		i++;
	}
	return e;
}
int abs_x(int a){
	return a>=0?a:-a;	
}
int main(){
	printf("%d",abs_x(-3.0));
}
