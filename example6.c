#include<stdio.h>
int main() {

    int a;
    int b;
    printf("Enter the value of a : ");
    scanf("%d",&a);
    printf("Enter the value of b : ");
    scanf("%d",&b);

    if (a>b){
        printf("The value of a is greater than b.\n");
        float p=a*b;
        printf("The product of a and b is %f",p);
    }
    else{
        printf("The value of a is less than b.\n");
        float q=a+b;
        printf("The sum of a and b is %f",q);
    }
            return 0;
    }
