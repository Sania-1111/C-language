#include <stdio.h>
int isPrime(int x){
    if (x<=1) return 0;
    if (x==2) return 1;
    if (x%2==0) return 0;
    for (int i=3; i*i<=x; i+=2)
        if (x%i==0) return 0;
    return 1;
}
int main(void){
    int n;
    printf("Enter number: ");
    if (scanf("%d",&n)!=1){ printf("Invalid\n"); return 0; }
    if (isPrime(n)) printf("%d is prime\n", n);
    else            printf("%d is not prime\n", n);
    return 0;
}
