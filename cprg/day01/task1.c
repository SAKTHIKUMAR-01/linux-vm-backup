#include<stdio.h>
void area(int l, int b){
	printf("The area of the rectangle is:%d",l*b);
}
void perimeter(int l, int b){
	int perimeter=2*(l+b); 
	printf("The perimeter of the rectangle is:%d",perimeter);
}
int main(){
	int l,b;
	printf("Enter the length of the rectangle:");
	scanf("%d",&l);
	printf("Enter the breadth of the rectangle:");
	scanf("%d",&b);
	area(l,b);
	perimeter(l,b);
}
