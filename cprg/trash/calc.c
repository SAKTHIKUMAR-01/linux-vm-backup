#include<stdio.h>
void add(int *a,int*b){
	printf("The addition of the numbers are: %d",*a+*b);
}
void sub(int *a,int*b){
	printf("The subtraction of the numbers are: %d",*a-*b);
}
void mul(int *a,int*b){
	int c=*a;
	int d=*b;
	printf("The multiplication of the numbers are: %d",c*d);
}
void div(int *a,int*b){
	int c=*a;
	int d=*b;
	printf("The division of the numbers are: %d",c/d);
}
void rem(int *a,int*b){
	printf("The remainder of the numbers are: %d",*a%*b);
}
int main(){
	int a,b,op,f=1;
	printf("Enter the value of a:");
	scanf("%d",&a);
	printf("Enter the value of b:");
	scanf("%d",&b);
	int *x=&a,*y=&b;
	printf("Enter the operation you want to perform: \n1.Add\n2.Sub\n3.Mul\n4.Div\n5.Mod");
	scanf("%d",&op);
	while(f){
		switch(op){
			case 1:
				add(x,y);
				break;
			case 2:
				sub(x,y);
				break;
			case 3:
				mul(x,y);
				break;
			case 4:
				div(x,y);
				break;
			case 5:
				rem(x,y);
				break;
			default:
				printf("Enter a valid operation");
				f=0;
		}		break;
	}
}
