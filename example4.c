#include<stdio.h>
int main() {

    int a;
    int b;
    printf("Enter the value of a :");
    scanf("%d",&a);
    printf("Enter the value of b :");
    scanf("%d",&b);

    float p = a+b;
    float q = a-b;
    float r = a*b;
    float s = a/b;

    printf("Addition:%.1f,Subtraction:%.1f,Multiplication:%.1f,Division:%.1f",p,q,r,s);
    return 0;
}