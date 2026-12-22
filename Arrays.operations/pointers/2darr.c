#include <stdio.h>
int main () {
    int a[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int *p;
    p = &a[0][0]; 
    /*=a[0]
    */
   printf("%p",p);
   printf("\n%p",&a[0][0]);
   printf("\n%p",&a[0]); 
   printf("\n%p",a);
   printf("\n%p",&a);
   printf("\n%p",*a);
   printf("\n%p",&p);
   printf("\n%d",*p);
   printf("\n%d",*(*(a+1)));
   printf("\n%d",*(*(a+1)+2));
   printf("\n%d",(*(p+1)+2));

   return 0;
}