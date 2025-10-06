#include <stdio.h>
int main(){
	int num1, num2 , i ,j, Mresult=num1 , Dresult=0  ; 
	printf("enter number 1: ");
	scanf("%d",&num1);
	printf("enter number 2: ");
	scanf("%d",&num2);
	for (i=num2 ; i>=1 ; i--){
		Mresult= Mresult+num1;
	}
	printf("The product is %d\n", Mresult);
	for (num1 ; num1>num2 ; num1-=num2){
		Dresult++;
	}
	printf("The quotient is %d\n", Dresult);
	return 0;
}
