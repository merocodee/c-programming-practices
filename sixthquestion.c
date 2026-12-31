#include<stdio.h>
int main(){
	int n;
	int rem;
	int rev=0;
	printf("Enter the number:");
	scanf("%d",&n);
	while(n != 0){
		rem = n % 10; // remainder  nikalney given number bata
		rev = rev *10 + rem; // reversed number banau
		n = n / 10; // given number bata last digit remove garney
	}
	printf("Reversed of given number:%d",rev);
	return 0;
}