//Write a C program that user performs multiplication and division without using the * and / operators
#include <stdio.h>
int main(){
	int count, i, n1, n2, ans;
	char op;
	ans = 0;
	printf("Enter number 1:\n");
	scanf("%d", &n1);
	printf("Enter number 2:\n");
	scanf("%d", &n2);
	printf("Enter operator:\n");
	scanf(" %c", &op);
	switch(op){
		case '*':
			for (i = 1; i<=n2; i++){
				ans = ans + n1;
			}
		break;
		
		case '/':
			if (n2 == 0){
				printf("Division by 0 is not allowed");
			}else{
				for (i = 0; count >=n2 ; i++){
					count = count -n2;
					ans = i;
				}
			}
		break;
		
		default:
			printf("Invalid Operator");
		break;
}
	printf("%d", ans);
	return 0;
}
