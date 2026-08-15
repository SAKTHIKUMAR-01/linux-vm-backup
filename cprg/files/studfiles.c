#include<stdio.h>
struct student{
	int rollnum;
	char fname[20];
	char lname[20];
	char dob[20];
	char phone[15];
	char email[40];
};
int main(){
	FILE *fp=fopen("stud.txt","w");
	fprintf(fp,"hi!");
	fclose(fp);
	fp=fopen("stud.txt","r");
	char str[50];
	fscanf(fp,"%s",str);
	printf("%s",str);
	fclose(fp);
}
