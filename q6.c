#include <stdio.h>
int main(){
	int num, i , total=0;
	printf("Enter your positive integer to check if it's perfect: ");
	scanf("%d",&num);
	for(i=1 ; i<num ; i++){
		if(num%i==0){
		total+=i;	
		}
	}
	if(total==num){
		printf("It is a perfect number");
	}
	else{ printf("It is not a perfect number");
	}
	return 0 ;
}
