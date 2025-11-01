#include <stdio.h>
#include <math.h>
int main(){
	int a,b;
	printf("Enter a: ");
	scanf("%d",&a);
	printf("Enter b: ");
	scanf("%d",&b);
	if(a>0 && b>0){
		printf("Ca %d và %d deu lon hon 0",a,b);
	}else{
		printf("\nKo phai ca %d va %d deu Lon hon 0",a,b);
	}
	if(a%2==0 || b%2==0){
		printf("\nCo it nhat 1 trong 2 so la so chan");
	}else{
		printf("\nCa %d va %d deu la so le",a,b);
	}
}
