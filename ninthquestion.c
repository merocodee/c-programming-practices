#include<stdio.h>
int main(){
	int num;
	int temp;
    int digit;
	int sum=0;
	printf("Enter the number:");
	scanf("%d",&num);
	temp = num;
	while(temp != 0){
        digit = temp % 10; // last digit nikalney
		sum = sum + digit; // last digit add garxa
		temp = temp / 10; // last digit remove garxa
	}
	printf("sum of digit %d is %d", num, sum);

	return 0;
}