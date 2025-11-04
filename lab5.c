#include <stdio.h>
int main( void){
    int m ; 
    int h ; 
    printf( "Enter Mass (kg) >> ");
    scanf( "%d" , &m );

    printf( "Enter Hight (cm) >> ");
    scanf( "%d" , &h );

    h = h/100;


    float bmi = m / (h * h) ; 


    printf( "\n--- Result ---\n" );
    printf( "Mass = %.0f kg\n" , m ) ;
    printf( "High = %.0f cm\n" , h*100 ) ;
    printf( "BMI = %.2f\n" , bmi ) ;
    return 0;
}