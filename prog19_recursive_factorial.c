#include <stdio.h>
unsigned long long fact(int n){
    if (n<0) return 0;
    if (n==0 || n==1) return 1;
    return (unsigned long long)n * fact(n-1);
}
int main(void){
    int n; 
    printf("Enter n: ");
    if (scanf("%d",&n)!=1){ printf("Invalid\n"); return 0; }
    if (n<0) { printf("Factorial not defined for negatives\n"); return 0; }
    printf("Factorial = %llu\n", fact(n));
    return 0;
}
