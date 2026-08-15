#include<stdio.h>
int main(){
	char str[100];
	FILE *fp;
	fp=fopen("data.txt","w");
	if(fp==NULL){
		printf("Unable to open file \n");
		return 1;
	}
	printf("Enter the string:");
	fgets(str,sixeof(str),stdin);
	fprintf(fp,"%s",data);
	fclose(fp);
}
