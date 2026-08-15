#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
	int guess,f=0,score=0,option=1;
	while(option){
		srand(time(NULL));
		int random=rand() %100+1;
		printf("What will be the number\n1.Even\n2.Odd\n");
		scanf("%d",&guess);
		if(guess==1){
			if(random%2==0){
				printf("Your prediction was correct!!: %d\n",random);
				score++;
			}
			else{
				printf("Sorry it was an odd number: %d\n",random);
			}	
		}
		else{
			if(random%2!=0){
				printf("Your prediction was correct!!: %d\n",random);
				score++;
			}
			else{
				printf("Sorry it was an even number: %d\n",random);
			}
		}
	
		printf("Do you wish to \n1.Continue\n2.Exit\n");
		scanf("%d",&option);
		if(option==2){
			printf("Your score!!: %d",score);
			break;
		}
	}
}
