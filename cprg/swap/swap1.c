#include<stdio.h>
void swap(int x,int y){
	x=x^y;
	y=x^y;
	x=x^y;
	printf("%d\t%d\n",x,y);
}
int main(){
	int a,b;
	printf("Enter a and b:\n");
	scanf("%d",&a);
	scanf("%d",&b);
	swap(a,b);
}
