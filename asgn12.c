#include<stdio.h>
#include<math.h>

int main()
{
    float a,b,c;
    printf("Enter the values of a,b,c respectively : ");
    scanf("%f,%f,%f",&a,&b,&c);
    printf("The equation ax^2+bx+c has ");

      double p,q;
    p = ((-b)+(sqrt((b*b)-(4*a*c))))/(2*a);
    q = ((-b)-(sqrt((b*b)-(4*a*c))))/(2*a);

    if(((b*b)-(4*a*c))>0)
    {
        printf("both roots real.\n");
        printf("The roots of the equation are %.2lf and %.2lf.",p,q);
    } 
    else if(((b*b)-(4*a*c))==0)
    {
        printf("repeated roots.\n");
        printf("The roots of the equation are %.2lf and %.2lf.",p,q);
    } 
    else if(((b*b)-(4*a*c))<0)
    {
        printf("both roots imaginary.\n");
    }
    
    return 0;
}