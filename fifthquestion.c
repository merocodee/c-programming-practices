#include<stdio.h>
int main(){
	int i;
	int n;
	int fact=1;
	printf("Enter the positive integer:");
	scanf("%d",&n);
	for(i=1; i<=n; i++){
		fact = fact * i;
	}
	printf("factorial number = %d",fact);
	
	return 0;
}