#include <stdio.h>
#include <limits.h>
int main(void){
    int n;
    printf("Enter size: ");
    if (scanf("%d",&n)!=1 || n<=0 || n>1000){ printf("Invalid\n"); return 0; }
    int x, mn=INT_MAX, mx=INT_MIN;
    for (int i=0;i<n;i++){
        printf("a[%d] = ", i);
        scanf("%d",&x);
        if (x<mn) mn=x;
        if (x>mx) mx=x;
    }
    printf("Min = %d\nMax = %d\n", mn, mx);
    return 0;
}
