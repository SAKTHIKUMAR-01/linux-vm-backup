#include<stdio.h>
int main(){
	int num;
	printf("Enter a number:");
	scanf("%d",&num);
	if(num==0||num==1){
		printf("Neither prime nor composite");}
	else{
		for (int i=2; i*i<=num;i++){
			if(num%i==0){
				printf("Not prime");
				return 0;
			}
		printf("Prime");
	}
}
}
