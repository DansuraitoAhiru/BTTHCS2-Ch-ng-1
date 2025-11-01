#include <stdio.h>
#include <math.h>
int main(){
	int x,y;
	printf("Enter x: ");
	scanf("%d", &x);
	printf("Enter y: ");
	scanf("%d", &y);
	printf("\n %d + %d = %d",x,y, x+y);
	printf("\n %d - %d = %d",x,y, x-y);
	printf("\n %d x %d = %d",x,y, x*y);
	printf("\n %d / %d = %d (lay phan nguyen)",x,y, x/y);
	printf("\n %d / %d = %d (lay phan du)",x,y, x%y);
	if(x<y){
		printf("\n %d < %d",x,y);
	}else if(x>y){
		printf("\n %d > %d",x,y);
	}else{
		printf("\n %d = %d",x,y);
	}
}
