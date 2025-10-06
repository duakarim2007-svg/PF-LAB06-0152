#include <stdio.h>
int main(){
	int num , factorial=1 , i;
	printf("Enter the number you want to calculate the factorial of: ");
	scanf("%d",&num);
	for (i=1 ; i<=num ; i++){
		factorial=factorial*i;
	}
	printf("The factorial is %d", factorial);
}
