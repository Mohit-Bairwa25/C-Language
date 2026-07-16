#include <stdio.h>

int main() {

    int choice;

    // Ask the user to enter a number
    printf("Choose an option:\n");
    printf("1. Apple\n");
    printf("2. Banana\n");
    printf("3. Mango\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    // The switch statement checks the value of 'choice'
    switch (choice)
    {
        // If choice is 1, this block will execute
        case 1:
            printf("You selected Apple.\n");
            break;  // Exit the switch statement

        // If choice is 2, this block will execute
        case 2:
            printf("You selected Banana.\n");
            break;

        // If choice is 3, this block will execute
        case 3:
            printf("You selected Mango.\n");
            break;

        // If none of the above cases match
        default:
            printf("Invalid choice! Please enter a number between 1 and 3.\n");
    }

    return 0;
}
/*
Summary Table
Property	Description
Expression evaluated once	switch() expression is checked only once.
Integral data types only	Works with int, char, enum, etc.
Constant case values	case labels must be compile-time constants.
Unique case values	Duplicate case values are not allowed.
break	Stops execution and exits the switch.
Fall-through	Without break, execution continues to the next case.
default	Optional; runs if no case matches.
Nested switch	A switch can be placed inside another switch.
Multiple cases	Several case labels can execute the same code.
Equality only	Checks only for exact matches (==), not ranges or inequalities.
*/