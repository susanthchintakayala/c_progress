#include<stdio.h>
int main(){
    double a,b,c;
    printf("Enter the values of a,b,c : ");
    scanf("%lf,%lf,%lf",&a,&b,&c);

    if(!((a<=0)||(b<=0)||(c<=0)||(a+b<=c)||(b+c<=a)||(c+a<=b))){
        printf("The three values represent the sides of a triangle.");
    } else{
        printf("There cannot be triangle with these lengths.");
    }
    
    return 0;
}
//Here ! represents 'not' and || means 'or' and && means 'and'. These are like logic operators.