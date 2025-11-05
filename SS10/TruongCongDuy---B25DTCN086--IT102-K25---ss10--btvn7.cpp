#include <stdio.h> 
int main (){
	int array[]={ 1,2,3,4,5,6,7,8,9 } ;
	int low=0 , mid , right=8 , search , i;
	printf ("so ban muon tim :");
	scanf ("%d" , &search);
	do {
		mid =( low + right )/2 ;
		if ( array[mid]<search ) {
			low = mid+1 ;
		}
		else if ( array[mid]>search ) {
			right = mid-1 ;
		}
	} while ( array[mid] != search ) ;
	printf (" so %d o %d " , search , mid);
	return 0;
}
