#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("Enter a sentence: ");
	fgets(str,sizeof(str),stdin);
	int len=strlen(str);
	for(int i=0;i<len;i++){
		if(str[i]=='t' && str[i+1]=='h' && str[i+2]=='e'&&str[i+3]==' '){
				for(int j=i;str[j+3]!='\0';j++){
					str[j]=str[j+4];
				}
		}
	}
	for(int i=0;i<len-3;i++){
	printf("%c",str[i]);
	}
	
}
