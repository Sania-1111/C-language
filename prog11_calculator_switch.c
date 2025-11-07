#include <stdio.h>
int main(void){
    double a,b; char op;
    printf("Enter: <number> <operator> <number>\n");
    if (scanf("%lf %c %lf",&a,&op,&b)!=3){ printf("Invalid input\n"); return 0; }
    switch(op){
        case '+': printf("%.2f\n", a+b); break;
        case '-': printf("%.2f\n", a-b); break;
        case '*': printf("%.2f\n", a*b); break;
        case '/': if(b==0) printf("Error: divide by zero\n"); else printf("%.2f\n", a/b); break;
        default:  printf("Unknown operator\n");
    }
    return 0;
}
