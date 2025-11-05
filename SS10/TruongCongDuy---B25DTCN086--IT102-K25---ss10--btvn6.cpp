#include <stdio.h>
int main (){
	int size , i , j ;
	int min ;
	printf ("nhap kich thuoc mang :");
	scanf ("%d" , &size);
	int arrays[size] ; 
	for ( i=0 ; i<size ; i++ ) {
		printf ("[%d] = " , i );
		scanf ("%d" , &arrays[i] );
	}
	printf ("so sau khi nhap la ");
	for ( i=0 ; i<size ; i++ ){
		printf ("%d  " , arrays[i]);
	}
	for (i=0 ; i<size ;i++) {
		for ( j =0 ; j< size-1-i ; j++) {
			if ( arrays[j]>arrays[j+1]) {
				min=arrays[j] ;
				arrays[j]=arrays[j+1];
				arrays[j+1] = min ;
			}	
		}
	}
	printf ("\nmang sau khi xep la :");
	for ( i=0 ; i<size ; i++ ){
		printf ("%d  " , arrays[i]);
	}
	return 0;
}
