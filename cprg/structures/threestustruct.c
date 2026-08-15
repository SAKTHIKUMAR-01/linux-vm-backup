#include<stdio.h>
struct student{
	char Name[20];
	int age;
	float marks;
};
int main(){
	int op;
	struct student s[2];
	for (int i=0;i<3;i++){
		printf("Enter student %d's name: ",i+1);
		scanf("%s",s[i].Name);
		printf("Enter student %d's age: ",i+1);
		scanf("%d",&s[i].age);
		printf("Enter student %d's marks: ",i+1);
		scanf("%f",&s[i].marks);
	}
	printf("select a student to print their details:");
	scanf("%d",&op);
	printf("%s",s[op].Name);
	printf("%d",s[op].age);
	printf("%f",s[op].marks);
}
