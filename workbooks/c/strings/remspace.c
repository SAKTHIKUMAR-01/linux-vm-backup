#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	int count=1;
	printf("Enter a sentence:");
	fgets(str,sizeof(str),stdin);
	int len=strlen(str);
	for(int i=0;i<len;i++){
		if(str[i]==' '){
			for(int j=i;j<len;j++){
				str[j]=str[j+1];
				count++;
			}
		}
	}
	printf("%s",str);}
