//str len in functions
 /* 
  #include <stdio.h>
  void count(char str[]){
    int count = 0;
    
    for (int i = 0; str[i] != '\0'; i++) {
        count++;
    }
    printf("%d\n", count);
    }

int main() {
    char str[20];
      fgets(str, sizeof(str), stdin);
    count(str);
    return 0;  
    }
 */   
//str copy in functions
/*
 #include <stdio.h>
 void copy(char str[])
{
    char str1[100];
    int i,j;
     for ( i = 0; str[i] != '\0'; i++){
          str1[i]=str[i];
          }
           printf(" str1%s",str);
          printf(" str2%s",str1);
  }
int main() {
     char str[100];
      fgets(str, sizeof(str), stdin); 
     copy(str);
      return 0;
      }
 */
 //concordinate
/* 
   #include <stdio.h>
  void con(char str[],char str1[])
  { 
     int i,j;
     for ( i = 0; str[i] != '\0'; i++);
          for ( j = 0; str1[j] != '\0'; j++)
          {
          str[i]=str1[j];
          i++;
          }
          str[i]='\0';
          printf("%s",str);
 }         
int main() {
    char str[100];
    char str1[100];
 
    fgets(str, sizeof(str), stdin);
    fgets(str1, sizeof(str1), stdin); 
    con(str,str1);
      return 0;
      }
 */
 
 //functions to reverse a string
 /*
 #include <stdio.h>
#include<string.h>
void reverse(char str[]){
 char str1[20];
    int len=strlen(str);
     int j = 0;
    for (int i = len - 1; i >= 0; i--) {
        str1[j++] = str[i];
    }
    printf("%s\n", str1);
    }
int main() {
    char str[20];
    char str1[20];
      fgets(str, sizeof(str), stdin);
    reverse(str);
    return 0;
  }
 */
 
 
 //str compare in functions
 /*
 #include <stdio.h>
 void com(char str[],char str1[]){
 for (int i = 0; str[i] != '\0'; i++) {
        for (int j = 0; str[j] != '\0'; j++)
        if(str[i]==str1[i]){
        break;
        }else{
          printf("strings are not indentical\n");
       }
       
       }
       printf("strings are identical\n");
 }
int main() {
    char str[100];
    char str1[100];
    fgets(str, sizeof(str), stdin);
    fgets(str1, sizeof(str1), stdin); 
    com(str,str1);
   return 0;
       } 
 */
 
 //palindrome in strings
 /*
 #include <stdio.h>
#include<string.h>
void pall(char str[])
{
  char str1[20];
     int j = 0;
      int len=strlen(str);
    for (int i = len - 1; i >= 0; i--) {
        str1[j++] = str[i];
    }
    printf("%s\n", str1);
     if(str==str1){
     printf("it is palindrom\n");
     }else{
     printf("it is not a palindrom\n");
     }
  }   
int main() {
    char str[20];
    char str1[20];
      fgets(str, sizeof(str), stdin);
     pall(str);
     
    return 0;
  }
 */
//count consonat and vowels
/*
#include <stdio.h>
void cv(char str[])
{
   int count = 0;
    int  vount=0;
  for (int i = 0; str[i] != '\0'; i++) {
    if((str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')&&str[i]!=' '){
        vount++;
    }else{
      count++;
      }
      }
    printf("consonant = %d\n", count);
  printf("vowels = %d\n", vount);
}
int main() {
    char str[20];
      fgets(str, sizeof(str), stdin);
     cv(str);
    return 0;
}

*/ 
 
 //count words in function
/* 
 #include <stdio.h>
void words(char str[]){
  int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
    if(str[i]==' '){
        count++;
    }
    }

    printf("%d\n", count+1);
    }
int main() {
    char str[20];
    fgets(str, sizeof(str), stdin);
    words(str);
    return 0;
}
 */
