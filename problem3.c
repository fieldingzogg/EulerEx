#include <stdio.h>
#include <stdlib.h>
#include <math.h>



int isPrime(int number){

if (number <= 1)

	return 0;
  
if ( number == 2 || number == 3 ){

	return 1;
}
//// Here we establish our loop inside the function, so that it can cycle through the divisors. I went the basic less effecient route of just checking every digit from 4-sqrt(n). 

int i = 2;

while (i * i <= number ){

//// early return will stop the loop form persisting  if a perfect factor is found. 

if (number % i == 0){
	return 0 ;

}

 i++;

}

return 1 ;

}








int main() {


long int x = 600851475143;


int bigarray[775146] = { 0 };

long int answer = 2;



for (int i = 0; i * i < x ; i++ ){

	if ( x % i == 0){

		bigarray[i] = i; 
		
	} 
	
}












for(int b = 0; b * b < x; b++){


	if (bigarray[b]!= 0){

		if (isPrime(bigarray[b]) !=0 ){

		answer = bigarray[b];
	
		}
	}	
}

printf(" answer is %ld",answer);

return 0;	
}
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                     
