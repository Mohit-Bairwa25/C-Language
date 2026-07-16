#include<stdio.h>
int main() {
    int age;
    printf("Enter Your Age : ");
    scanf("%d", &age);
    if(age>=25){
        printf("Your have Right to Drink\n");
    }else if(25>age && age>=18){
/*
25 > age >= 18 is NOT correct in C.
C not understands chained comparisons.
*/
        printf("You are a Adult\n");
        printf("Your have Right to Drive\n");
        printf("Your have Right to Vote\n");
    }else{
    printf("Not Adult");
    }
}