#include <stdio.h>
int main(void){
    double m[5], total=0;
    printf("Enter marks of 5 subjects (out of 100):\n");
    for(int i=0;i<5;i++){ scanf("%lf",&m[i]); total+=m[i]; }
    double percent = total/5.0;
    char grade;
    if (percent>=90) grade='A';
    else if (percent>=80) grade='B';
    else if (percent>=60) grade='C';
    else grade='D';
    printf("Percentage = %.2f%%, Grade = %c\n", percent, grade);
    return 0;
}
