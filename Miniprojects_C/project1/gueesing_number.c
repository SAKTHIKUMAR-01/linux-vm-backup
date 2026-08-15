#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int target,f=1,count=0;
int guess(int a){
	if(target>0&&target<=100){
		if(a==target){
				printf("You won!");
				f=0;
			}
		else if(a>target){
				if(a-target>=10){
					printf("your guess is too lower try again\n");
				}
				else{
					printf("your guess is lil lower try again\n");
				}
			}
			else{
				if(target-a>=10){
					printf("your guess is too  higher try again\n");
				}
				else{
					printf("your guess is lil higher try again\n");
				}
			}
	}
	else{
		printf("Enter as per the rules");
		printf("Exiting......");
		f=0;
	}
	
}
int main(){
	srand(time(NULL));
	int actual=rand()%100+1;
	printf("Enter a number between 1 and hundred: ");
	scanf("%d",&target);
	while(1){
		guess(actual);
		if(f==0){
			printf("Number of guess taken: %d\n",count);
			break;
		}
		printf("Try again:");
		scanf("%d",&target);
		count++;
		
	}
}
