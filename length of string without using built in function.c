#include<stdio.h>
void main()
{
char s [100];
int i=0;

printf("enter a string : ");
gets(s);

while (s[i]!='\0')
{
    i++;
}
    puts(s);
    printf("\n no. of char in your name is = %d",i);
}
