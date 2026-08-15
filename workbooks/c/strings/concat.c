#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	char str2[100];
	printf("Enter 1st string: ");
	scanf("%s",str);
	getchar();
	printf("Enter 2nd string: ");
	scanf("%s",str2);
	getchar();
	int len=strlen(str);
	int count=0;
	for(int i=len;str2[count]!='\0';i++){
		str[i]=str2[count++];
	}
	str[len+count]='\0';
	printf("%s",str);
}
