#include <stdio.h>
void circle(int r);

void main(void){

    circle(5);
}

void circle(int r){
    float ans = 3.14*r*r;
    printf("Answer = %.2f \n",ans);
}