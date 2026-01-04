#include <stdio.h>
#include <math.h>

int main(){
	float a,b,c,d;
	printf("%s%8s%10s%10s%10s%10s\n","Num","A","B","C","D","E");
	int i;
	for (i = 0; i < 3; i++){
		switch(i){
		case 0 : a = 1.0,  b = 1.0, c = 5.0, d = 1.0;break;
		case 1 : a = 9.0, b = 2.0, c = 0.0, d = 1.0;break;
		case 2 : (a = 0.0, b = 3.0, c = 3.0, d = 3.0);break;
		}
		printf("4.%d",i+1);
		printf("%10.2f",3.0*(a/5.0)+(1.0/b));
		printf("%10.2f",(3.0*a+5.0*b)/(2.0+c));
		printf("%10.2f",(2.0/7.0)*(pow(4.0,3.0+c)-5.0*d));
		(a==0)? printf("%10s","ERROR"):printf("%10.2f",sqrt((2.0+8.0*b)/a));
		printf("%10.2f\n",cbrt(pow(b,2)-4*d));
	}
}