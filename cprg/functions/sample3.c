#include<stdio.h>
void area(float l, float b){
	printf("The area is %f",l*b);
}
void perimeter(float l, float b){
	float p;
	p=(l+b)+(l+b);
	printf("The perimeter is %f",p);
}
int main(){
	float len , breadth;
	printf("Enter the length:");
	scanf("%f",&len);
	printf("Enter the breadth:");
	scanf("%f",&breadth);
	area(len,breadth);
	perimeter(len,breadth);
	return 0;
}
