 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
int n,i,m=0;
 printf("Enter a number: \n"); 
 scanf("%d", &n);
for (i=2;i<=n/2;i++)
{
if (n%i==0)
 m=1;
}
if (m==0)
printf("Prime");
else
printf("Non Prime");
 getch();
return 0;
}
