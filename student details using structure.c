#include<stdio.h>
struct student
{
int rno;
char name[20],branch[5],addr[50];
};
void main()
{
struct student s1;
printf("enter roll no. : ");
scanf("%d",&s1.rno);
printf("enter name :  ");
scanf("%s",&s1.name);
printf("enter branch : ");
scanf("%s",&s1.branch);
printf("enter your address : ");
scanf("%s",&s1.addr);

printf("your details are : \n");
printf("\n%d",s1.rno);
printf("\n%s",s1.name);
printf("\n%s",s1.branch);
printf("\n%s",s1.addr) ;
}
