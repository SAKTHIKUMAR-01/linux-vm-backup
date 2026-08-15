#include<stdio.h>
struct rectangle{
	float height;
	float width;
};
void perimeter(struct rectangle rec){
	float perimeter= 2*(rec.height+rec.width);
	printf("The perimeter of the rectangle is : %f\n",perimeter);
}
void area(struct rectangle rec){
	float area= rec.height*rec.width;
	printf("The perimeter of the area is : %f\n",area);
}
int main(){
	struct rectangle r1;
	printf("Enter the height of the  rectangle:");
	scanf("%f",&r1.height);
	printf("Enter the width of the  rectangle:");
	scanf("%f",&r1.width);
	perimeter(r1);
	area(r1);
}
