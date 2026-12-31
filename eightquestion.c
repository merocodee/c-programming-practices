#include<stdio.h>
int main(){
	int n;
	int i;
	int count = 0;
	printf("Enter the number:");
	scanf("%d",&n);
	for(i=1; i<=10; i++){
		if(n % i ==0){
			count = count + 1;
		}
	}
	if(count==2){
		printf("the number is prime.");
	}else{
		printf("the number is not prime.");
	}
	return 0;
}