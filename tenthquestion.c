#include<stdio.h>
int main(){
	int n;
	int remainder, reversed=0, original;
	printf("Enter the number:");
	scanf("%d", &n);
	original = n;
	
	while( n != 0) {
		remainder = n % 10;
		reversed = reversed * 10 + remainder;
		n = n / 10;
	}
	if(original==reversed){
		printf("%d is palindrome number",original);
	} else {
		printf("%d is not palindrome number",original);
	}
	return 0;
}