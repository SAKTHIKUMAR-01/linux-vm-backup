#include<stdio.h>
int n1,n2;
void merge(int a1[],int a2[]){
    int arr3[50]={0};
    int arr4[50]={0};
    int count=0;
    int count2=0;
    for(int i=0;i<n1;i++){
        if(a1[i]%2==0){
            arr3[count]=a1[i];
            count++;
        }
        else{
            arr4[count2]=a1[i];
            count2++;
        }
    }

    for(int j=0;j<n2;j++){
        if(a2[j]%2==0){
            arr3[count]=a2[j];
            count++;
        }
        else{
            arr4[count2]=a2[j];
            count2++;
        }
    }

    printf("Even elements:\n");
    for(int i=0;i<count;i++){
        printf("%d ",arr3[i]);
    }
    printf("\n");
    printf("Odd elements:\n");
    for(int i=0;i<count2;i++){
        printf("%d ",arr4[i]);
    }
    printf("\n");
}
int main(){
    printf("Enter the number of elemts in array1:");
    scanf("%d",&n1);
    printf("Enter the number of elemts in array2:");
    scanf("%d",&n2);
    int arr1[n1];
    int arr2[n2];
    for(int i=0;i<n1;i++){
        printf("Enter %dth element of array1:",i);
        scanf("%d",&arr1[i]);
    }
    for(int j=0;j<n2;j++){
        printf("Enter %dth element of array2:",j);
        scanf("%d",&arr2[j]);
    }
    merge(arr1,arr2);
}
