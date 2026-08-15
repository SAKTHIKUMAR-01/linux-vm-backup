#include<stdio.h>
int main(){
	int num,i;
	printf("Enter a number:");
	scanf("%d",&num);
	int n[100];
	i=0;
	while(num>0){
		n[i]=num%10;
		i++;
		num/=10;
	}
	for (int k=0;k<i;k++){
		printf("%d\n",n[k]);
	}
}
		
