#include <stdio.h>
int main(void) {
    int n; 
    printf("Enter number of terms: ");
    if (scanf("%d",&n)!=1 || n<=0){ printf("Invalid\n"); return 0; }
    long long a=0, b=1;
    for (int i=1;i<=n;i++){
        printf("%lld ", a);
        long long c = a + b;
        a = b; b = c;
    }
    printf("\n");
    return 0;
}
