#include <stdio.h>
int main(void){
    long long n;
    printf("Enter n: ");
    scanf("%lld",&n);
    if(n<0){ printf("Use non-negative n\n"); return 0; }
    long long sum = n*(n+1)/2;
    printf("Sum = %lld\n", sum);
    return 0;
}
