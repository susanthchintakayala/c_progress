#include<stdio.h>
#include<math.h>
int main(){
    int n;
    printf("Enter the value of n : ");
    scanf("%d",&n);
    
    for(int i=1;i<=n;i++){
        printf("*");
    }

    printf("\n");

    int a;
    int b;
    printf("Enter the value of a : ");
    scanf("%d",&a);
    b=sqrt(a);
    for(int i=1;i<=b;i++){
        printf("%d ",i*i);

    }

    printf("\n");

    float x;
    int p;
    printf("Enter the value of x : ");
    scanf("%f",&x);
    printf("Enter the value of p : ");
    scanf("%d",&p);

    for(int i=1;i<=p;i++){
        printf("%.3lf,",pow(x,i));
    }

    return 0;
}