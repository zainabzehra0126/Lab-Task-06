//Write a C program that takes an integer input from the user and checks whether it is a prime number or not.
//A prime number is a natural number greater than 1 that has no positive divisors other than 1 and itself.
#include <stdio.h>
#include <math.h>
int main(){
	int num, n,i, ans, prime;
	printf("Enter a number to check for prime number:\n");
	scanf("%d", &num);
	
	n = sqrt(num);
	for(i =n; i>=2; i-- ){
		ans = num % i;
		if (ans == 0){
			prime = 0;
			break;
		}else {
			prime = 1;
		}
	}
	if (prime == 0){
		printf("Not a prime number");
	}else{
		printf("Prime number");
	}
	return 0;
}
