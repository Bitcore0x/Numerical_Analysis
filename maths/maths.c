#include "../lib/mathematics.h"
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
double factorial(int a){
	double fact =1.0;
	for(int i=1;i<=a;i++){
		fact *= i;//it like fact = fact * i 
	}
	return fact;
}
double exp_e(){
	double e =0.0;
	int i=0.0;
	unsigned int N= 10000;
	while(i<N){
		e += 1.0/factorial(i);
		i++;
	}
	return e;
}

int abs_x(int a){
	return a>=0?a:-a;	
}
double power(double a,double n){
	double pow =1.0;
	for(int i=0;i<n;i++){
		pow *= a;
	}
	return pow;
}
double cos_x(double theta){					
    double x = theta * pi() / 180.0;
    double cos = 1.0; 
    unsigned int N=100;
    for (int i = 1; i <= N; i++) {
        double ex = 2*i;
	cos += power(-1,i) * power(x,ex) /factorial(ex);
    }
    return cos;
}
double sin_x(double theta){					
    double x = theta * pi() / 180.0;
    double sin = 0.0; 
    unsigned int N=100;
    for (int i = 1; i <= N; i++) {
        double ex = 2 * i + 1.0;
	sin -= power(-1,i) * power(x,ex) /factorial(ex);
    }
    return sin;
}
