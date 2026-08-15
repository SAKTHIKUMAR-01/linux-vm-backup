#include<stdio.h>
typedef union {
	int i;
	float f;
	char ch;
}data;
int main(){
	data d;
	printf("Enter a number: ");
	scanf("%d",&d.i);
	printf("Enter a number  with decimal point:");
	scanf("%f",&d.f);
	getchar();
	printf("Enter a character: ");
	scanf("%c",&d.ch);
	printf("\n %d",d.i);
	printf("\n %f",d.f);
	printf("\n %c",d.ch);
}
