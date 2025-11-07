#include <stdio.h>
#include <math.h>
int isArmstrong(int n){
    int tmp=n, digits=0; 
    while (tmp){ digits++; tmp/=10; }
    if (n==0) digits=1;
    tmp=n; int sum=0;
    while (tmp){
        int d = tmp%10;
        sum += (int)round(pow(d, digits));
        tmp/=10;
    }
    return sum==n;
}
int main(void){
    for (int i=1;i<=100;i++)
        if (isArmstrong(i)) printf("%d ", i);
    printf("\n");
    return 0;
}
