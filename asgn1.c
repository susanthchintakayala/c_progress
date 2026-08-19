#include<stdio.h>
#include<stdlib.h>
#include<math.h>
int main(){
    float a;
    printf("Enter the value of a : ");
    scanf("%f",&a);
    printf("The absolute value of a is %.2f\n",fabsf(a));
    return 0;
}