#include<stdio.h>
int main(){
	char data[100];
	FILE *fp=fopen("text.txt","r");
	if(fp==NULL){
		printf("Error occured");
		return 1;
	}
	fgetc(data);
		printf("%s",data);
	/*
	while(fgets(data,sizeof(data),fp)!=NULL){
		printf("%s",data);
	}
	*/
	fclose(fp);
}
