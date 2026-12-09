#include <stdlib.h>
#include <stdio.h>
#include <math.h>

//// return 1 if true 0 if false
int isprime(int a){
	if (a == 1 || a == 0){
		return 0;
	}
	if( a == 2 || a == 3){

		return 1;

	}

	else{

			for(int count =  2; count * count <= a; count++){

				if (a % count == 0) {

					return 0;

				}
			}		
		}

	return 1;
}


int resultkeeper(int c){

	int result = 0;
	int tally = 0;
	int b = 0;
	
	for(int i = 0; i < 1000000000000000000; i++){

		if( isprime(b) != 0){

			result = b;

			tally ++;
		
		
		}
		if(tally == c){

			return result; 

		}
			b++;
			
		

	}
	
}



int main (){


	printf("lets figure out our prime problem \n");

	int answer = resultkeeper(10001);

	printf("answer should be %d \n", answer);
	
}
