#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int f=1,score1=0,score2=0;;
int roll(){
	while(f){
		srand(time(NULL));
		int dice1=rand() %6+1;
		int dice2=rand() %6+1;
		score1=dice1+dice2;
	}
	while(f){
		srand(time(NULL));
		int dice3=rand() %6+1;
		int dice4=rand() %6+1;
		score2=dice3+dice4;
	}
}
int main(){
	printf("You're Player 1\n");
	printf("Computer will be player 2\n");
	printf("Press \n1.roll the dice\n2.Results");
	scanf("%d",&f);
