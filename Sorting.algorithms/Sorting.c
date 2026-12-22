#include <stdio.h>
#include <stdlib.h>
void swap (int *x , int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
int partition (int *a , int start , int end ) {
    int pivot = a[end];
    int i = start -1 ;
    for (int j = start ; j <= end -1 ; j++) {
        if (a[j] < pivot) {
            i ++ ;
            swap(&a[i] , &a[j]);
        }
    }
    i++ ;  
    swap (&a[i] , &a[end]);
    return i ;
} 
void quick_sort (int *a , int start , int end ) {
    if (end <= start)  return ; 

    int pivot = partition(a , start , end) ;
    quick_sort(a , start , pivot - 1) ; 
    quick_sort (a , pivot + 1 , end) ;
}
void merge (int *a , int *arr_1 , int *arr_2) {
    
    int arr_1_size = sizeof(arr_1)/sizeof(arr_1[0]);
    int arr_2_size =   sizeof(arr_2)/sizeof(arr_2[0]);
    int i = 0 , arr_1_index = 0 ; int arr_2_index = 0 ;
    while ( arr_1_index < arr_1_size && arr_2_index < arr_2_size) {

        if(arr_1[arr_1_index] < arr_2[arr_2_index]) {

            a[i] = arr_1[arr_1_index];
            i++;
            arr_1_index ++;
        } else {
            a[i] = arr_2[arr_2_index];
            i++;
            arr_2_index ++;
        }
    }
    while (arr_1_index < arr_1_size) {
        a[i] = arr_1[arr_1_index];
        i++ ; 
        arr_1_index++;
    }
    while (arr_2_index < arr_2_size) {
        a[i] = arr_2[arr_2_index];
        i++ ; 
        arr_2_index++;
    }
}
void merge_sort( int *a ) {
    int N  = sizeof(a)/sizeof(a[0]);
    int mid = N/2;
    if (N<=1) {
        return ;
    }
    int arr1_size = mid;
    int arr2_size = N - mid;
    int *arr_1 = malloc((size_t)arr1_size * sizeof(int));
    int *arr_2 = malloc((size_t)arr2_size * sizeof(int));

    for (int i = 0 ; i < N ; i++) {
        if ( i < mid)
        arr_1[i] = a[i];
        else
        arr_2[i] = a[i];
    }

    merge_sort(arr_1);
    merge_sort(arr_2);
    merge(a,arr_1,arr_2);
    }

void insertion_sorting ( int N , int *a) {
    for ( int i = 1 ; i <= N ; i ++) {
        int key = a[i];
        int j = i-1 ;
        while ( j>=0 && a[j]>key) {
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key ;
    }
}
void selection_sorting ( int N , int *a){
    int min_index ;
    for ( int i = 0 ; i < N ; i ++) {
        min_index = i;
        for ( int j = i+1 ; j < N ; j++) {
            if (a[j] < a[min_index]) {
                min_index = j ;
            }  
        }
        swap (&a[i],&a[min_index]);
    }
}
void bubble_sort (int N, int *a){
    int i = 0;

    int swapped = 0;
    for ( i ; i<N ; i++) {
        swapped = 0;
        for ( int j = 0; j <N-i-1 ; j++) {
            if (a[j]>a[j+1]) { 
                swap(&a[j] , &a[j+1]);
                swapped = 1;
            }
        }
        if (swapped ==0)
        return ;
    }
}
int main () {
    int a[] = {5,1,4,2,8};
    int b[] = {8,2,5,3,9,4,7,6,1};

    int start = 0;
    int NB = sizeof(b) / sizeof(b[0]);
    int end = NB - 1;
    int N = sizeof(a)/ sizeof(a[0]);
    printf ("\nPrinting array a before bubble sort\n");
    for (int i = 0 ; i < N ; i ++) {
        printf (" %d , ",a[i]);
    }
    printf("\nPrinting the array a after bubble_sort \n");
    bubble_sort(N,a);
    for (int i = 0 ; i < N ; i ++) {
        printf (" %d , ",a[i]);
    }
    printf("\nprinting the array B before  quick_sort\n");
        for (int i = 0 ; i < N ; i ++) {
        printf (" %d , ",b[i]);
    }
    quick_sort(b,start,end);
    printf("\nprinting the array B after  quick_sort\n");
        for (int i = 0 ; i < NB ; i ++) {
        printf (" %d , ",b[i]);
    }

    return 0;
}