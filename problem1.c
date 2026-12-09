#include <stdio.h>
#include <stdlib.h>
#include <math.h>



int main(void){

	int x = 3 ;

	int y = 5;

	int n = 1;

	int sum = 0;
	
	for(int i = 0; i < 999; i++){

		if ( n % x == 0 || n % y == 0 ){

			sum += n;
		}
		n += 1;
	} 

	printf("sum = %d",sum);





	return 0;
}
