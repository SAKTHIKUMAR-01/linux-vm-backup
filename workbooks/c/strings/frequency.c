#include<stdio.h>
int main(){
	char str[100];
	char target;
	int count=0;
	printf("Enter a sentence:");
	fgets(str,sizeof(str),stdin);
	printf("Enter the character to be searched: ");
	scanf("%c",&target);
	for(int i=0;str[i]!='\0';i++){
		if(str[i]==target||str[i]==target+32||str[i]==target-32){
			count++;
		}
	}
	printf("%d",count);
}

