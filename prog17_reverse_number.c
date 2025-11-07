#include <stdio.h>
long long reverse(long long x){
    long long r=0;
    while (x!=0){
        r = r*10 + (x%10);
        x /= 10;
    }
    return r;
}
int main(void){
    long long n;
    printf("Enter integer: ");
    if (scanf("%lld",&n)!=1){ printf("Invalid\n"); return 0; }
    long long sign = n<0 ? -1:1;
    n *= sign;
    printf("Reverse = %lld\n", sign*reverse(n));
    return 0;
}
