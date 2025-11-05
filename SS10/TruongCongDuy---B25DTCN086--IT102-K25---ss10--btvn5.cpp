#include <stdio.h>
int main (){
	int size , i , search , dem=0 ;
	printf ("nhap kich thuoc mang :");
	scanf ("%d" , &size);
    int	array[size];
    for ( i=0 ; i<size ; i++) {
    	printf ("[%d] = " ,i);
    	scanf ("%d" , &array[i]);
	}
	printf ("so ban muon tim la :");
	scanf ("%d" , &search);
	for ( i=0 ; i<size ; i++) {
		if ( search == array[i]) {
			dem = dem + 1 ;
		}
	}
	printf (" so %d xuat hien %d lan trong mang" ,search,dem);
	return 0;
}
