#include <stdio.h>
#include <math.h>
#include <stdlib.h>




int main (void){

	int a = 1 ;

	int b =2;

	int z =0 ;
	
	long long sum = 2;
 

	while( z <= 4000000  ) {

		z = a + b ;

		if (z % 2 == 0){

 			sum += z;
 		}

		a = b;

		b = z;
		
	}

printf("sum =%lld", sum);

	return 0;
	
}
