#include<stdio.h>
int main(){
	FILE *fp;
	char data[190];
	fp=fopen("text.txt","r");
	if(fp==NULL){
		printf("Error occured");
		return 1;
	}
	fgets(data,sizeof(data),fp);
	printf("%s",data);
}
