#include <stdio.h>
int main(void){
    int a,b;
    printf("Enter two integers: ");
    scanf("%d %d",&a,&b);
    if(a==b) printf("Equal\n");
    else     printf("Not equal\n");
    return 0;
}
