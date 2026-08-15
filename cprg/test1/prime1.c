#include<stdio.h>
int main(){
	int n1,n2,p;
	printf("Enter the range\n");
	scanf("%d\n",&n1);
	scanf("%d",&n2);
	
	for(int i=n1;i<=n2;i++){
		p=1;
		for (int j=2;j<i;j++){
			if(i%j==0){
				p=0;
				break;
			}
				
		
	}
	if(p){
			printf("%d  ",i);
		}
	
}
}
