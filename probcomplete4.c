#include <stdio.h>
#include <stdlib.h>
#include <math.h>


int wasitsym(int potential){

	int firstdig = potential / 100000;
	int seconddig = (potential / 10000) - firstdig * 10 ;
	int thirddig = (potential / 1000) - firstdig * 100 - seconddig *10;
	int fourthdig = (potential / 100) - firstdig * 1000 - seconddig *100 - thirddig *10;
	int fifthdig = (potential / 10 )- firstdig *10000 - seconddig *1000 -thirddig *100 - fourthdig * 10 ; 
	int sixthdig = potential - firstdig * 100000 - seconddig * 10000 - thirddig * 1000 - fourthdig * 100 - fifthdig * 10; 


		if ( firstdig == sixthdig  && seconddig == fifthdig  && thirddig == fourthdig ){

				return 1; 
		}

  	else return 0; 
}

int wasitdivisible(int candidate){

	for(int l = 1000; l > 99; l--){

		if (candidate % l == 0){

            if(candidate / l <= 999){

			return 1;
            }
            
            return 0;
        }

	}
     return 0;
}

int main(){

	for(int i = 989989; i > 10000; i--){

		if (wasitsym(i)!= 0){
			
			if (wasitdivisible(i)!= 0){

				printf("we found our number and it is %d", i);

                return 0;

			}

		}	

	}


	printf("none found error in ur shit dummy");


	 return 0;

}
