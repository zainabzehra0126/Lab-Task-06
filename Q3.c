//Write a C program to input a number and find sum of first and last digit of the number using for loop.
#include <stdio.h>
int main(){
	int n, ans,last, first;
	printf("Enter number:\n");
	scanf("%d", &n);
	
	last = n%10;
	
	for (; n >= 10 ; ){
		n = n/10;
	}
	
	first = n;
	
	ans = first + last;
	printf("%d", ans);
	
	return 0;
}
