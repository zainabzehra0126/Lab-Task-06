//Write a C program to check whether a given number is a perfect number. A perfect number is a positive integer that is equal to the sum of its proper positive divisors, excluding the number itself.
#include <stdio.h>
int main(){
	int number, sum, i, num;
	
	printf("Enter the number:\n");
	scanf("%d", &number);
	
	for(i=1; i<number; i++){
		num= number%i;
		if(num==0){
			sum = sum + i;
		}
	}
	if (number == sum){
		printf("Perfect number\n");
	}else{
		printf("Not a perfect number\n");
	}
	return 0;
}
