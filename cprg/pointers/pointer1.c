/*#include<stdio.h>
#include<stdlib.h>
int main(){
	char str[]="1234";
	int num;
	num=atoi(str);
	printf("%d",num);
}*/
#include<stdio.h>
int main(){
	int a=5;
	int *p;
	p=&a;
	printf("%d\n",*p);
	printf("%p\n",p);
	printf("%p\n",&a);
	printf("%d\n",a);
	printf("%p\n",(void*)p);
}
