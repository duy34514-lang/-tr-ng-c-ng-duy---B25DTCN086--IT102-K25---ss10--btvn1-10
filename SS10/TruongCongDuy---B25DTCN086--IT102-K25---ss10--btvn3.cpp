#include <stdio.h>
int main (){
	int size , i , search , flag = 0;
	printf ("nhap kich thuoc mang :");
	sacnf ("%d" , &size) ;
	int array[sizze] ;
	for ( i=0 ; i<size ; i++){
		printf ("[%d] = " , i);
		scanf ("%d" , &array[i]);
	}
	printf ("so ban muon tim :");
	scanf ("%d" , &search );
	for ( i=0 ; i<size ; i++){
		if ( array[i] == search ){
			printf (" %d o vi tri %d ", search , array[i]);
			flag = 0 ;
			break ;
		} else flag = 1 ;
	}
	if ( flag == 0 ) {
		printf (" so can tim khong co trong mang"); 
	}
	return 0;
}
