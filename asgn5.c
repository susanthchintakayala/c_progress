#include<stdio.h>
int main(void){
    int n;
    printf("Enter the number: ");
    scanf("%d",&n);

    if(n%2==0){
        printf("The entered number is even.");
    } else{
        printf("The entered number is odd.");
    }
    return 0;
}
