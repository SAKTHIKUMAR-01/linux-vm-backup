#include<stdio.h>
int main(){
	int num,n1,n2,n3;
	printf("Enter numer of series:");
	scanf("%d",&num);
	if (num==1){
		printf("0");}
	if (num==2){
		printf("0 1");
	}
	else{
		n1=0;
		n2=1;
		n3=n1+n2;
		printf("0 1 ");
		for (int i=2;i<num;i++){
			n3=n1+n2
			n1=n2;
			n2=n3;
			printf("%d ",n3);
		}
	}
}
