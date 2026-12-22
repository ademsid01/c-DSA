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
    int size,pos,deitem ;
    int a [20];
    size = numchecking();
    printf ("fill your array\n");
    for (int i=0;i<size;i++) { 
        scanf ("%d",&a[i]);
    }
    printf ("\ndisplaying your DATA\n");
    for (int i=0;i<size;i++) {
    printf ("a[%d]= %d \n",i+1,a[i]);
    }
    printf("enter the position which you want to delete from your array : ");
    scanf ("%d",&pos);
    if (pos<0 || pos>size ) {
        printf (" \ninvalid position please choose a number which is  bigger than 0 or less than %d",size);
        scanf ("%d",&pos);
    }
    deitem = a[pos-1];
    for (int i=pos-1;i<size-1;i++) {
        a[i]=a[i+1];
    }
    size--;
        printf ("\ndisplaying your  updated DATA\n");
   for (int i=0;i<size;i++) {
    printf ("a[%d]= %d \n",i+1,a[i]);
    }
    return 0;
}