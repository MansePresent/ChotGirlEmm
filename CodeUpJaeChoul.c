#include <stdio.h>

int main()
{
   int a;
   int b;
   int c;

   scanf("%d %d %d", &a, &b, &c);

   printf("%d", (a < b ? a:b) < c ? (a < b ? a:b):c);

   return 0;
}