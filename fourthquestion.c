#include<stdio.h>
int main(){
	int i;
	int n;
	int sum=0;
	printf("Enter the positive number:\n");
	scanf("%d",&n);
     for(i=1; i<=n; i++)
	 {
		sum = sum + i;
	}
	printf("The sum of natural numbers: \n%d",sum);
	
	return 0;
}