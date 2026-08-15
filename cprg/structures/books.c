#include<stdio.h>
struct books{
	char name[50] ;
	char author[50];
	int prize;
};
int main(){
	int op,i=0,p,m,f=1;
	printf("Enter option:\n 1.Enter book information\n 2.Display information\n 3.deledte information\n 4.update data:\n 5.exit :");
	scanf("%d",&op);
	struct books b1[20];
	do{
		switch(op){
			case 1:
				printf("Enter the following details:");
				printf("Enter book name:");
				fgets(b1[i].name,sizeof(b1[i].name),stdin);
				printf("Enter author name:");
				fgets(b1[i].author,sizeof(b1[i].author),stdin);
				printf("Enter prize:");
				scanf("%d",&b1[i].prize);
				printf("Details recieved");
				i++;
				break;
			case 2:
				printf("The Details of the available books are:");
				for(int j=0;j<=i;j++){
					printf("Name of the book: %s",b1[i].name);
					printf("Name of author: %s",b1[i].author);
					printf("prize:%d",b1[i].prize);
					}
			
				break;
			case 3:
				printf("which book you want to delete:");
				scanf("%d",&p);
				for(int j=0;j<i;j++){
					if(j==p){
						b1[j]=b1[j+1];
						printf("operation successful");
						break;
					}
					else{
						printf("Opperation failed");
					}
				}
				break;
			case 4:
				printf("Enter the book number you want to update:");
				scanf("%d",&m);
				printf("Enter the name of the book:");
				fgets(b1[m].name,sizeof(b1[m].name),stdin);
				printf("Enter author name:");
				fgets(b1[m].author,sizeof(b1[m].author),stdin);
				printf("Enter prize:");
				scanf("%d",&b1[m].prize);
				printf("Details recieved");
				break;
			case 5:
				f=0;
				break;
			default:
				printf("please enter a valid option");
				break;
		}
	}
	while(f);
}
	
