#include<stdio.h>
int main(){
	int count=0;
	char str[100];
	printf("Enter a string:");
	fgets(str,sizeof(str),stdin);
	for(int i=0;str[i]!='\0';i++){
		count++;
	}
	printf("Length of strings: %d\n",count-1);
}		
