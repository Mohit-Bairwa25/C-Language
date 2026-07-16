#include <stdio.h>
/*
jaskirat = argument
hamza    = parameter
*/
void showValue(int hamza) {
    // Inside the function, the same value is now called Hamza in Pakistan
    printf("Value received by Hamza = %d\n", hamza);
}

int main() {
    int jaskirat = 10;  // In main, the value is called Jaskirat in India

    // Jaskirat goes from India to Pakistan
    // When passed to the function, Jaskirat becomes Hamza
    showValue(jaskirat);

    return 0;
}