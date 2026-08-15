#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	char str2[100];
	printf("Enter 1st string: ");
	scanf("%s",str);
	getchar();
	int len=strlen(str);
	int count=0;
	for(int i=0;i<len;i++){
		str2[i]=str[i];
		count++;
	}
	str2[count]='\0';
	printf("copied string: %s",str2);
}
