#include<stdio.h>
# include <string.h>

void salting(char password[]);
void slice(char str[], int n, int m);

int main()
{
    
    return 0;
}
void slice(char str[], int n, int m) 
{ // n & m are valid value
   char newStr[100];
   int j = 0;
 for(int i=n; i<=m; i++, j++) 
 {
     newStr[j] = str[i];
 }
 newStr[j] = '\0';
 puts(newStr);
 }

 void salting(char password[]) 
 {
   char salt[] = "123";
   char newPass[200];
 strcpy(newPass, password); // newPass = "test"
 strcat(newPass, salt); // newPass = "test" + "123";
 puts(newPass);
 }