#include<stdio.h>
int main(){
    double p=1;
    int r;
    printf("Enter the value of r : ");
    scanf("%d",&r);
    
    int n=0;
    while(p<2){
        p=p*(100+r)/100;
        n++;
    }
    printf("The number of years required is %d.",n);
    return 0;
}