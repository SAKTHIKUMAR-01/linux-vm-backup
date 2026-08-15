#include<stdio.h>

struct books{
    char name[50];
    char author[50];
    int prize;
};

int main(){

    int op,i=0,p,m,f=1;
    struct books b1[20];

    do{

        printf("\nEnter option:\n");
        printf("1.Enter book information\n");
        printf("2.Display information\n");
        printf("3.Delete information\n");
        printf("4.Update data\n");
        printf("5.Exit\n");
        scanf("%d",&op);
        getchar();

        switch(op){
            case 1:
                printf("Enter the following details:\n");
                printf("Enter book name:");
                fgets(b1[i].name,sizeof(b1[i].name),stdin);
                printf("Enter author name:");
                fgets(b1[i].author,sizeof(b1[i].author),stdin);
                printf("Enter prize:");
                scanf("%d",&b1[i].prize);
                getchar();
                printf("Details received\n");
                i++;
                break;
            case 2:
                if(i==0){
                    printf("No books available\n");
                }
                else{
                    printf("The Details of the available books are:\n");

                    for(int j=0;j<i;j++){
                        printf("\nBook %d\n",j);
                        printf("Name of the book: %s",b1[j].name);
                        printf("Name of author: %s",b1[j].author);
                        printf("Prize: %d\n",b1[j].prize);
                    }
                }
                break;
            case 3:
                if(i==0){
                    printf("No books available\n");
                    break;
                }

                printf("Which book you want to delete:");
                scanf("%d",&p);

                if(p>=0 && p<i){

                    for(int j=p;j<i-1;j++){
                        b1[j]=b1[j+1];
                    }

                    i--;
                    printf("Operation successful\n");
                }
                else{
                    printf("Operation failed\n");
                }
                break;

            case 4:

                if(i==0){
                    printf("No books available\n");
                    break;
                }

                printf("Enter the book number you want to update:");
                scanf("%d",&m);
                getchar();

                if(m>=0 && m<i){

                    printf("Enter the name of the book:");
                    fgets(b1[m].name,sizeof(b1[m].name),stdin);

                    printf("Enter author name:");
                    fgets(b1[m].author,sizeof(b1[m].author),stdin);

                    printf("Enter prize:");
                    scanf("%d",&b1[m].prize);
                    getchar();

                    printf("Details received\n");
                }
                else{
                    printf("Invalid book number\n");
                }

                break;

            case 5:
                f=0;
                break;

            default:
                printf("Please enter a valid option\n");
                break;
        }

    }while(f);

    return 0;
}

