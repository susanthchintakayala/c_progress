#include<stdio.h>
int main(){
    int n;
    printf("Enter the value of n = ");
    scanf("%d",&n);

    int a,sum;
    int count=1;
    sum=0;
    while(count<=n){
        printf("Enter the number : ");
        scanf("%d",&a);
        sum=sum+a;
        count=count+1;
    }
    printf("Sum = %d",sum);
    return 0;
}