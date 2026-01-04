#include<stdio.h>
int main(){
	int a,b,c,d;
	scanf("%d %d %d %d",&a,&b,&c,&d);
	
	int max1 = (a > b) ? a : b;
	int max2 = (c > d) ? c : d;
	int max = (max1 > max2) ? max1 : max2;
	
	int second;
	second = (max == a) ? -99 : a;
	second = (max == b) ? second :((b > second) ? b : second);
	second = (max == c) ? second :((c > second) ? c : second);
	second = (max == d) ? second :((d > second) ? d : second);
	
	printf("max2 = %d",second);
}