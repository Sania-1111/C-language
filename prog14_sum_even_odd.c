#include <stdio.h>
int main(void) {
    int N; long long sumEven=0, sumOdd=0;
    printf("Enter N: ");
    if (scanf("%d",&N)!=1 || N<1){ printf("Invalid\n"); return 0; }
    for (int i=1;i<=N;i++){
        if (i%2==0) sumEven += i; else sumOdd += i;
    }
    printf("Sum of evens = %lld\nSum of odds = %lld\n", sumEven, sumOdd);
    return 0;
}
