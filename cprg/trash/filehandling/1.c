#include<stdio.h>
int main(){
	char str[100];
	FILE *fp=fopen("text.txt","w");
	if(fp==NULL){
		printf("Error occured");
		return 1;
	}
	printf("Enter a string:");
	fgets(str,sizeof(str),stdin);
	fprintf(fp,"%s",str);
}
