#include <stdio.h>
int main(void) {
    int n;
    unsigned long long fact = 1;
    printf("Enter n: ");
    if (scanf("%d",&n)!=1 || n<0){ printf("Invalid\n"); return 0; }
    for (int i=2;i<=n;i++) fact *= i;
    printf("Factorial = %llu\n", fact);
    return 0;
}
