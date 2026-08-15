#include<stdio.h>
void circumference(float rad){
	float circ= 2*3.14*rad;
	printf("The circumference of the circle is:%f", circ);
	}
void area(float rad){
	float area= 3.14*rad*rad;
	printf("The circumference of the circle is:%f", area);
	}
void diameter(float rad){
	float circ= 2*rad;
	printf("The circumference of the circle is:%f", rad);
	}
int main(){
	float radius;
	printf("Enter the radius of the circle:");
	scanf("%f",&radius);
	circumference(radius);
	area(radius);
	diameter(radius);
}
