#include <stdio.h>
#define PI 3.14159265358979323846
int main(void){
    double r;
    printf("Enter radius: ");
    scanf("%lf",&r);
    double area = PI*r*r;
    printf("Area (fixed) = %.6f\n", area);
    printf("Area (exp)   = %.6e\n", area);
    return 0;
}
