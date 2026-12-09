#include <stdio.h>
#include <stdlib.h>
#include <math.h>


////


int main(){

///The sum of the squares of the first ten natural numbers is
////The square of the sum of the first ten natural numbers is
//find difference between the sum of the squares of the first one hundred natural numbers and the square of the sum
    int sumofsquares = 0;

    int squareofsum = 0;

    int answer = 0;

    printf("here we go/n");

    for(int i = 1; i < 101; i++){
    
        sumofsquares += i * i;

        squareofsum += i;

    }

    squareofsum = squareofsum * squareofsum; 


    answer = sumofsquares - squareofsum; 

    printf("....and here we are. the number we are looking for is %d \n", answer);


    return 0;
}