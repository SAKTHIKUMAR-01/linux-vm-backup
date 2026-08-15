#include<stdio.h>
int balance=5000;
int pin=1243;
int deposit(int amount){
	balance+=amount;
	printf("balance: %d",balance);
	
	}
int withdraw(int amount){
	if(balance>=amount){
	balance-=amount;
	printf("balance: %d",balance);
	}
	else{
		printf("Insufficient balance");
	}
int check(){
	printf("%d",balance);
	
	}
int main(){
	int op;
	int pass;
	int a;
	printf("Enter your 4-digit pin:");
	scanf("%d",&pass);
	if(pass==pin){
	do{
	printf("Enter an option:\n1.ddeposit\n2.withdraw\n3.check balance\n4.exit\n");
	scanf("%d",&op);
	
	
	if(op==1||op==2){
		printf("Enter the amount:");
		scanf("%d",&a);
		}
	switch(op){
		case 1:
			deposit(a);
			break;
		case 2:
			withdraw(a);
			break;
		case 3:
			check();
			break;
		case 4:
			return 0;
			break;
		default:
			printf("Please enter a valid option");
			break;
		}
	}
	while(op);
}
	else{
		printf("Pin doesnt match");
	}
}
			
	
