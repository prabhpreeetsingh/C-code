// Merlin is working on a calendar application that requires a leap-year verification feature for accurate event scheduling. 
// Users input a year, and her program determines whether it's a leap year or not, aiding in precise calendar calculations.
// Help her write a program to determine if the given year is a leap year or not by using only switch statements and operators.

#include <stdio.h>
int main(){
    int y;
    scanf("%d",&y);
    
    switch ( (y%400==0) || (y%4==0 && y%100!=0)){
        case 1 :
        printf("%d is a leap year.",y);
        break;
        case 0 :
        printf("%d is not a leap year.",y);
        break;
    }
    return 0;
}