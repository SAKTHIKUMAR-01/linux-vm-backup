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
