#include<stdio.h>
int n=1;
void fact(int num){
	 n*=num;
	 num--;
	 if(num>0){
	 	fact(num);
	 }
	 else{
	 printf("%d\n",n);
	 }
}
int main(){
	int number;
	printf("Enter a number:");
	scanf("%d",&number);
	fact(number);
}
	
