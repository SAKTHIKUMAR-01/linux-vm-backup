#include<stdio.h>
int main(){
	char str[100];
	printf("Enter a sentence:");
	fgets(str,sizeof(str),stdin);
	for(int i=0;str[i]!='\0';i++){
		if(str[i]>=97&&122>=str[i]){
			str[i]=str[i]-32;
		}
	}
	printf("%s",str);
}

