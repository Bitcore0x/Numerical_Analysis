#include "..\lib\mathematic.h"
/* 	how to use newton method to solve sqrt (x)
	on tha I use https://math.mit.edu/~stevenj/18.335/newton-sqrt.pdf
	research MIT 
	how does work there have variable x inside that viarble
*/	
const unsigned int tol =1000000; //file scope that constant variable what mean that size how much repted like on mathematics 
		       //write sigma i=0,tol big size tol big details int 4byte are mean size 2 power 32 -1
double sqrt(int a){
	double x=a;
	if (a<-1)return NULL;//doen't have solution on real number because there all x belong IR+
                   	      //if u have equation like x*x = -3 can i slution on real number tht possible because every x*x >=0 
		 	      //how to find x use square_root(x) = square_root(-2) and formuma {Vx c IR / x*x>=0}
	
	else if(a == 0) return 0.0;
	else{
		for(int i=0;i<tol;i++){
				x = 1.0/2.0*(a + a / x);//Xnext =0.5a + (0.5a/x)
							//what mean 1.0/2.0 it's a x power(1/2) that mean square root 
		}
		reurn x;
	}
}
double sqrt_n(int a,int n){
	double x_n =a;
	if (((n %2 == 0) && a < 0) ||(n == 0)) return NULL;//empty solution 
	else if(a == 0) return 0.0;//solution 0 are 0
	else{
		for(int i=0;i<n;i++){
		       	x = 1.0/(double)n*(a + a / (double)n); //x  nex 1/n +a/n +a/n*n 
		}
		return x;
	}
}

