#include<stdio.h>
struct employee{
	int empID;
	char name[30];
	long int salary;
	char dep[20];
};
void display(struct employee empl1[],int number){
	for(int i=0;i<number;i++){
		printf("employee %d's ID:%d \n",i+1,empl1[i].empID);
		printf("employee %d's name:%s",i+1,empl1[i].name);
		printf("employee %d's Salary:%ld\n",i+1,empl1[i].salary);
		printf("employee %d's department:%s\n",i+1,empl1[i].dep);
	}
}
void copy(struct employee emp1[],struct employee emp2[],int num){
	int opt;
	for(int i=0;i<num;i++){
		emp2[i]=emp1[i];
	}
	printf("Do you want to display the copied employees name?\n1.Yes\n2.No");
	scanf("%d",&opt);
	if(opt==1){
		display(emp2,num);
	}
	else{
		printf("Exiting");
	}
	
}

int main(){
	int n,op;
	printf("Enter number of employees:");
	scanf("%d",&n);
	struct employee e1[n];
	struct employee e2[n];
	printf("Enter details of %d employees",n);
	for(int i=0;i<n;i++){
		printf("Enter employee %d's ID:",i+1);
		scanf("%d",&e1[i].empID);
		getchar();
		printf("Enter employee %d's Name:",i+1);
		fgets(e1[i].name,sizeof(e1[i].name),stdin);
		printf("Enter employee %d's salary:",i+1);
		scanf("%ld",&e1[i].salary);
		getchar();
		printf("Enter employee %d's Department:",i+1);
		fgets(e1[i].dep,sizeof(e1[i].dep),stdin);
	}
	printf("Do you wish to copy the details?\n 1.Yes\n2.No");
	scanf("%d",&op);
	if(op==1){
		copy(e1,e2,n);
	}
	else{
	printf("Exiting....");
	}
}
