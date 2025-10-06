#include <stdio.h>
int main(){
	int previousnum=0 , currentnum=1 , newnum ,i, term;
	printf("How many terms of fibonacci series you want to print: ");
	scanf("%d", &i);
	printf("0\n");
	for (term=1 ; term<i ; term++){
		newnum= previousnum+currentnum;
		previousnum=currentnum;
		currentnum=newnum;
		printf("%d\n", newnum);
	}
}
