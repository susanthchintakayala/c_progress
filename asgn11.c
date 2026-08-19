#include<stdio.h>
int main(){
    float a,b,c;
    printf("Enter the values of a,b,c respectively : ");
    scanf("%f,%f,%f",&a,&b,&c);
    printf("The equation ax^2+bx+c has ");

    if(((b*b)-(4*a*c))>0){
        printf("both roots real.");
    } else if(((b*b)-(4*a*c))==0){
        printf("repeated roots.");
    } else if(((b*b)-(4*a*c))<0){
        printf("both roots imaginary.");
    }

    return 0;
}