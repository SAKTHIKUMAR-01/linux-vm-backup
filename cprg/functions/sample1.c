#include<stdio.h>
int add (int a, int b){
	printf("%d",a+b);}
int sub (int a, int b){
	printf("%d",a-b);}
int mul (int a, int b){
	printf("%d",a*b);}
int div(int a, int b){
	if (b==0){
	printf("divisible by 0 is not possible");}
	else{
	printf("%d",a/b);}}
int rem (int a, int b){
	printf("%d",a%b);}
int main(){
	int x,y,op;
	printf("enter number1:");
	scanf("%d",&x);
	printf("enter number2:");
	scanf("%d",&y);
	printf("Enter the operation:");
	printf("1.add 2.sub 3. mul 4.div 5.rem\n");
	scanf("%d",&op);
	if (op==1){
		add(x,y);
		
		}
	if (op==2){
		sub(x,y);
			}
	if (op==3){
		mul(x,y);
		
		}
	if (op==4){
		div(x,y);
		
		}
	if (op==5){
		rem(x,y);
		
		}
		return 0;
	}
