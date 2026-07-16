#include <stdio.h>

/*
====================================================
      TAKING DIFFERENT TYPES OF INPUT IN C
====================================================

scanf() is used to take input from the user.

Each data type has its own format specifier.

----------------------------------------------------
Data Type        Format Specifier
----------------------------------------------------
int              %d
float            %f
double           %lf
char             %c
string           %s
long int         %ld
long long int    %lld
short int        %hd
unsigned int     %u
----------------------------------------------------

Note:
For scanf(), always use '&' before the variable
except when taking a string (%s).

====================================================
*/

int main()
{
    // Variable Declaration
    int age;
    float height;
    double pi;
    char grade;
    char name[30];

    // Integer Input
    printf("Enter your age (int): ");
    scanf("%d", &age);

    // Float Input
    printf("Enter your height (float): ");
    scanf("%f", &height);

    // Double Input
    printf("Enter value of pi (double): ");
    scanf("%lf", &pi);

    /*
       There is a newline (\n) left in the input buffer
       after the previous scanf().
       Writing a space before %c tells scanf()
       to ignore whitespace characters.
    */

    // Character Input
    printf("Enter your grade (char): ");
    scanf(" %c", &grade);

    // String Input
    printf("Enter your name (string): ");
    scanf("%s", name);

    // Display Output
    printf("\n========== OUTPUT ==========\n");

    printf("Age    : %d\n", age);
    printf("Height : %.2f\n", height);
    printf("Pi     : %.4lf\n", pi);
    printf("Grade  : %c\n", grade);
    printf("Name   : %s\n", name);

    return 0;
}