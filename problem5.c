#include <stdlib.h>
#include <stdio.h>
#include <math.h>

////what is the smallest number that is divisisble by all numbers 1-20??

///// if a number is divisible by 20, it is also divisble by 20's factors. (20, 19 , 18 , 17 , 16 , 15, 14, 13, 12 ,11 ) all numbers 1-10 are factors of 11-20 so no need to check those 



int main (){

	for(int i = 1; i < 100000000000; i++){


		if ( i % 20 == 0){

			if (i % 19 == 0){

				if (i % 18 == 0){

					if (i % 17 == 0){

						if (i % 16 == 0){

							if (i % 15 == 0){

								if (i % 14 ==0){

									if (i % 13 == 0){

										if (i % 12 == 0){

											if (i % 11 == 0){

												printf("your number is %d",i);

												return 0;
											}
										}
									}
								}
							}
						}
						
					}
				}
				
			}
		}

	}

return 0;

	
}
