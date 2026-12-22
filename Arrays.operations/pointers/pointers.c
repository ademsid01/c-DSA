#include <stdio.h>
int main () {

    int a[]={1,2,3,7};
    int *p;
    p =  a;
    printf("\n%p\n",&p);
    printf("%p \n",p);
    printf("%p",a);
    printf("\n%d",*(a+2));
    printf("\n%d",*(p+2)+1);
    printf("\n%d",*p);

    p++;
    printf("\n%p",p); 
    printf("\n%p",&p);
    
    return 0;
}   