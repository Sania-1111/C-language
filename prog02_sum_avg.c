#include <stdio.h>
int main(void){
    double a,b,c;
    printf("Enter three numbers: ");
    scanf("%lf %lf %lf",&a,&b,&c);
    double sum=a+b+c, avg=sum/3.0;
    printf("Sum = %.2f, Average = %.2f\n", sum, avg);
    return 0;
}
