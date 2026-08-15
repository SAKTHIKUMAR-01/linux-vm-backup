#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){
	int guess,f=0,score=0,option=1;
	while(option){
		srand(time(NULL));
		int random=rand() %2;
		printf("What will be the Outcome\n1.Heads\n2.Tails\n");
		scanf("%d",&guess);
		if(guess==1){
			if(random==0){
				printf("Your prediction was correct!!\n");
				score++;
			}
			else{
				printf("Sorry it was an Tails: \n");
			}	
		}
		else{
			if(random==1){
				printf("Your prediction was correct!! \n");
				score++;
			}
			else{
				printf("Sorry it was Heads \n");
			}
		}
	
		printf("Do you wish to \n1.Continue\n2.Exit\n");
		scanf("%d",&option);
		if(option==2){
			printf("Your score!!: %d\n",score);
			break;
		}
	}
}
