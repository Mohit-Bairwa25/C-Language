#include <stdio.h>

int main()
{
    int department, year;

    // Take input from the user
    printf("Select Department:\n");
    printf("1. Computer Science\n");
    printf("2. Mechanical\n");
    printf("Enter Department (1-2): ");
    scanf("%d", &department);

    printf("Enter Year (1-4): ");
    scanf("%d", &year);

    // Outer switch checks the department
    switch (department)
    {
        case 1:
            printf("\nDepartment: Computer Science\n");

            // Inner switch checks the year
            switch (year)
            {
                case 1:
                    printf("You are in First Year.\n");
                    break;

                case 2:
                    printf("You are in Second Year.\n");
                    break;

                case 3:
                    printf("You are in Third Year.\n");
                    break;

                case 4:
                    printf("You are in Final Year.\n");
                    break;

                default:
                    printf("Invalid Year!\n");
            }
            break;

        case 2:
            printf("\nDepartment: Mechanical\n");

            // Another inner switch
            switch (year)
            {
                case 1:
                    printf("You are in First Year.\n");
                    break;

                case 2:
                    printf("You are in Second Year.\n");
                    break;

                case 3:
                    printf("You are in Third Year.\n");
                    break;

                case 4:
                    printf("You are in Final Year.\n");
                    break;

                default:
                    printf("Invalid Year!\n");
            }
            break;

        default:
            printf("Invalid Department!\n");
    }

    return 0;
}