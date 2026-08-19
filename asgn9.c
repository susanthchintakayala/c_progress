#include<stdio.h>
int main(){

    int a,b,c;
    printf("Enter the values of a,b,c = ");
    scanf("%d,%d,%d",&a,&b,&c);

    if((a<=0)||(b<=0)||(c<=0)){
        printf("The lengths cannot be negative.");
    } else if((a+b>=c)&&(b+c>=a)&&(a+c>=b)){
        printf("The values represennts sides of a triangle.");
    } else{
        printf("The lengths violate the triangle inequality.");
    }
    
    return 0;
}