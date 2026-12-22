#include <stdio.h>
int numchecking () {
    int size;
    printf ("enter the size of your array : ");
    scanf("%d",&size);

    if (size>20) 
    {
        printf ("\noverflow please enter a number that is lower than 20");
        scanf("%d",&size);
    }

    return size;
 }
 
int main () {
    int x,pos,num;
    int a[21];
    x = numchecking();
    printf("\nfill your array : \n");
    for (int i=0;i<x;i++) {
        scanf("%d",&a[i]);
        printf("\n");
    }
    printf("\nDisplaying your DATA :\n");
     for (int i=0;i<x;i++) {
        printf("a[%d] = %d",i,a[i]);
        printf("\n");
     }
     printf("enter the number which you want to insert within your data : ");
     scanf ( "%d",&num);
     printf ("\nenter the position");
     scanf ("%d",&pos);
      
     for (int i=x-1;i>pos-1;i--) {
        a[i+1]=a[i];
     }
     a[pos-1]=num;
     x++;
         printf("\nDisplaying your updated DATA :\n");
     for (int i=0;i<x;i++) {
        printf("a[%d] = %d",i,a[i]);
        printf("\n");
     }
     return 0;

}