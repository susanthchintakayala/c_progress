#include<stdio.h>
#include<stdlib.h>
int main(){
    int a,b;
    printf("Enter the value of a : ");
    scanf("%d",&a);
    printf("Enter the value of b : ");
    scanf("%d",&b);
    
    int p = a+b;
    int q = a-b;
    int x = (abs(p)+abs(q))/2;
    int y = (abs(p)-abs(q))/2;

    if (x==a){
    printf("The maximum value between a and b is a\n");
    } else{
    printf("The maximum value between a and b is b\n");
    }
    return 0;
}