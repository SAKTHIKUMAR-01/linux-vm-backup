#include<stdio.h>
struct books{
	int bookid;
	char title[30];
	char author[40];
	int price;
};
void update(struct books *book,int num){
	int som,ch;
	int number=num;
	printf("Enter the book you wanna update:");
	scanf("%d",&som);
	printf("Enter book id:");
	scanf("%d",&book->bookid);
	getchar();
	printf("Enter title of the book:");
	fgets(book->title,sizeof(book->title),stdin);
	printf("Enter author of the book");
	fgets(book->author,sizeof(book->author),stdin);
	printf("Enter price of the book:");
	scanf("%d",&book->price);
	
}
void display(struct books *book,int num){
	printf("Displaying book details");
	for(int i=0;i<num;i++){
		printf("Book ID: %d",(book+i)->bookid);
		printf("Book title: %s",(book+i)->title);
		printf("Book author: %s",(book+i)->author);
		printf("Book price: %d",(book+i)->price);
	}
}
int main(){
	int n,op,ch;
	printf("Enter how many books you want to enter: ");
	scanf("%d",&n);
	struct books b1[n];
	struct books *p=b1;
	for(int i=0;i<n;i++){
		printf("Enter book%d details: \n",i+1);
		printf("Enter book id:");
		scanf("%d",&(p+i)->bookid);
		getchar();
		printf("Enter title of the book:");
		fgets((p+i)->title,sizeof(p->title),stdin);
		printf("Enter author of the book");
		fgets((p+i)->author,sizeof(p->author),stdin);
		printf("Enter price of the book:");
		scanf("%d",&(p+i)->price);
	}
	printf("Enter a option:\n1.Update\n2.Display\n3.Exit");
	scanf("%d",&op);
	if(op==1){
		int ch;
		update(p,n);
		printf("Do you want to display the changes you made?: \n1.Yes\n2.No");
	scanf("%d",&ch);
	}
	if(ch==1){
		display(p,n);
		}
	else if(op==2)
		display(p,n);
	else
		printf("Exiting.....\n");
}
