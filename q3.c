#include <stdio.h>
int main(){
	int lastdigit , firstdigit , num;
	printf("enter your number: ");
	scanf("%d",&num);
	firstdigit=num;
	lastdigit=num%10;
	for(firstdigit ; firstdigit>9;){
		firstdigit=firstdigit/10;
		
	}
	printf("the sum of first and last digit is %d", firstdigit+lastdigit);
	return 0;}
