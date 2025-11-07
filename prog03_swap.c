#include <stdio.h>
int main(void){
    int x,y;
    printf("Enter x y: ");
    scanf("%d %d",&x,&y);
    int t=x; x=y; y=t;
    printf("After swap (with temp): x=%d y=%d\n",x,y);
    x = x ^ y;  y = x ^ y;  x = x ^ y;
    printf("After swap (without temp): x=%d y=%d\n",x,y);
    return 0;
}
