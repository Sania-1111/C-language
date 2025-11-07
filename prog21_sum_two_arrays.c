#include <stdio.h>
int main(void){
    int n;
    printf("Enter size: ");
    if (scanf("%d",&n)!=1 || n<=0 || n>1000){ printf("Invalid\n"); return 0; }
    int a[1000], b[1000], c[1000];
    for (int i=0;i<n;i++){ printf("A[%d] = ",i); scanf("%d",&a[i]); }
    for (int i=0;i<n;i++){ printf("B[%d] = ",i); scanf("%d",&b[i]); }
    for (int i=0;i<n;i++){ c[i]=a[i]+b[i]; }
    printf("C = ");
    for (int i=0;i<n;i++) printf("%d ", c[i]);
    printf("\n");
    return 0;
}
