#include<stdio.h>
void swap(int *x, int *y){
	int t=*x;
	*x=*y
	*y=t;
	printf("%d,%d",*x,*y);
}
int main(){
	int a=5;
	int b=6;
	swap(&a,&b);
}
