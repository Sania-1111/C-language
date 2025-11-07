#include <stdio.h>
long long sumArray(const int a[], int n){
    long long s=0; 
    for (int i=0;i<n;i++) s+=a[i];
    return s;
}
int main(void){
    int n; 
    printf("Enter size: ");
    if (scanf("%d",&n)!=1 || n<=0){ printf("Invalid\n"); return 0; }
    int arr[1000];
    if (n>1000){ printf("Too big\n"); return 0; }
    for (int i=0;i<n;i++){ printf("a[%d] = ", i); scanf("%d",&arr[i]); }
    printf("Sum = %lld\n", sumArray(arr,n));
    return 0;
}
