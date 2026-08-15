#include<stdio.h>
#include<string.h>
struct student{
	int rollnumber;
	char name[40];
	char dep[20];
	float cgpa;
};
void display(struct student student1[],int number){
	for(int i=0;i<number;i++){
		printf("Student %d details:\n",i+1);
		printf("Rollnumber: %d\n",student1[i].rollnumber);
		printf("Name: %s",student1[i].name);
		printf("Department: %s",student1[i].dep);
		printf("CGPA: %f",student1[i].cgpa);
	}
}
int main(){
	int f,n;
	printf("Enter number of students:");
	scanf("%d",&n);
	struct student S1[n];
	printf("Enter the details of %d students :\n",n);
	for(int i=0;i<n;i++){
		printf("Enter student %d details:\n",i+1);
		printf("Enter rollnumber of student:%d ",i+1);
		scanf("%d",&S1[i].rollnumber);
		getchar();
		printf("Enter name of student%d:",i+1);
		fgets(S1[i].name,sizeof(S1[i].name),stdin);
		printf("Enter department of student%d:",i+1);
		fgets(S1[i].dep,sizeof(S1[i].dep),stdin);
		printf("Enter cgpa of studentd %d:",i+1);
		scanf("%f",&S1[i].cgpa);
	}
	printf("Do you want to display the Student details?\n 1.Yes\n 2.No");
	scanf("%d",&f);
	if(f==1){
		display(S1,n);
	}
	else
		printf("Exiting.......");
}
