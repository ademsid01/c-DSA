#include <stdio.h>
int main () {
    int a[5],i;
    int *p = a;
    for (i=0;i<5;i++) {
        scanf ("%d",(a+i));
    }
    for (i=0;i<5;i++) {
        printf ("%d",*(p+i));
        printf ("%d",a[i]);
        printf ("%d",i[a]);
    }
    return 0;
}