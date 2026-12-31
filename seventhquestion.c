#include<stdio.h>
int main(){
	int n;
	int count=0;
	printf("Enter the number:");
	scanf("%d", &n);
	do {
		count = count + 1;
		n = n / 10;
	}
	while(n != 0);{
		printf("Total digits=%d",count);
	}
	return 0;
}