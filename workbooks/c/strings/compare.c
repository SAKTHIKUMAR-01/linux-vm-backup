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
	int len=strlen(str),f=0;
	for(int i=0;i<len;i++){
		if(str[i]!=str2[i]){
			printf("Not identical");
			f=1;
			break;
		}
		
	}
	if(f==0)
		printf("Identical");
}
