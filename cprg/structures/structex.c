#include<stdio.h>
struct student{
	char name[25];
	int age;
	float cgpa;
};
int main(){
	struct student s1;
	printf("Enter Name: ");
	scanf(" %s",s1.name);
	printf("Enter age: ");
	scanf(" %d",&s1.age);
	printf("Enter cgpa: ");
	scanf(" %f",&s1.cgpa);
	printf("Name: %s\n",s1.name);
	printf("Age: %d\n",s1.age);
	printf("Cgpa: %f\n",s1.cgpa);
}
