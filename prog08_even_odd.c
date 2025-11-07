#include <stdio.h>
int main(void){
    long long n;
    printf("Enter integer: ");
    scanf("%lld",&n);
    printf((n%2==0) ? "Even\n" : "Odd\n");
    return 0;
}
