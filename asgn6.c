#include<stdio.h>
int main(){
    int age;
    printf("Enter your age: ");
    scanf("%d",& age);

    if((age>=13) && (age<=18)){
        printf("You are a teenager.");
    } else if(age<=13){
        printf("You are a child.");
    } else if(age>=18){
        printf("You are an adult.");
    }
    
    return 0;
    }
