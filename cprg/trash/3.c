#include<stdio.h>
int main(){
	int a=0;
	int *p=&a;
	int *ptr=&a;
	printf("%d",a);
	printf("%d",*p);
	printf("%d",*ptr);
}
