#include<stdio.h>
#include<math.h>
int main(){
	int number,d,l,f,m,p;
	printf("Enter a number");
	scanf("%d",&number);
	d=0;
	while(number>0){
		int n=number%10;
		d+=1;
		number/10;
		}
	p=pow(10,d-1);
	l=number%10;
	f=number/p;
	printf("%d",f);
}
	
