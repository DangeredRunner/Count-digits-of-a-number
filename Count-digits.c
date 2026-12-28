#include <stdio.h>

int main()
{
   int n,cnt=0;
   scanf ("%d",&n);
   while (n) {
       n=n/10;
       cnt++;
   }
   printf ("%d",cnt);
}