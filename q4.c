#include <stdio.h>
int main(){
	int num, i, count=0;
	printf("enter your number to check if it is prime or not: ");
	scanf("%d",&num);
	if (num>1){
		for (i=1 ; i<=num ; i++){
			if (num%i==0){
				count++;
			}
		}
		if (count==2){ printf("It is a prime number");}
	    else {printf("It is not a prime number");
		}
	}
	else { printf("Prime number can only be greater than 1");
	}
}
