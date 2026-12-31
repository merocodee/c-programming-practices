#include<stdio.h>
int main(){
	int n;
	int remainder, reversed=0, original;
	printf("Enter the number:");
	scanf("%d", &n);
	original = n;
	
	while( n != 0) {
		remainder = n % 10; // last ko digit nikalney
		reversed = reversed * 10 + remainder; // given number ko reversed number banauxa
		n = n / 10; // last ko digit remove garney
	}
	if(original==reversed){
		printf("%d is palindrome number",original);
	} else {
		printf("%d is not palindrome number",original);
	}
	return 0;
}