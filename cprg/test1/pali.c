#include<stdio.h>
int main(){
	int num,r,n;
	int m=0;
	printf("Enter a number:");
	scanf("%d",&num);
	while(num>0){
		n=num%10;
		m=m*10+r;
		num/=10;
	}
	if(m==num){
		printf("Palindrome");
	}
	else{
		printf("Not palindrome");
	}
}
