#include <stdio.h>
int main(void){
    int y;
    printf("Enter year: ");
    scanf("%d",&y);
    int leap = (y%400==0) || (y%4==0 && y%100!=0);
    printf(leap ? "Leap year\n" : "Not a leap year\n");
    return 0;
}
