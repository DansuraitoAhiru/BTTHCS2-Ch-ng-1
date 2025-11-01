#include <stdio.h>
#include <math.h>
int main(){
	float x;
	printf("Enter x: ");
	scanf("%f",&x);
	float c=sqrt(x);
	printf("Can bac 2 cua %f = %.2f",x,c);
	float d=pow(x,3);
	printf("\nLuy thua bac 3 cua %f = %.2f",x,d);
	return 0;
}
