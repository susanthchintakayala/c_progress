#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter three distinct numbers: ");
    scanf("%d,%d,%d",&a,&b,&c);

    if((a<b)&&(a<c)){
        printf("Among the above numbers %d is the smallest number.",a);
    } else if((b<a)&&(b<c)){
        printf("Among the above numbers %d is the smallest number.",b);
    } else {
        printf("Among the above numbers %d is the smallest number.",c);
    }
    return 0;
}