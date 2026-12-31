#include <stdio.h>

// function declarations
int addition(void);
void subtraction(int a, int b);
float multiply(float a, float b);

int main(void) {
    // function calls
    int sum = addition();
    printf("The sum of two numbers is: %d\n", sum);

    subtraction(5, 3);

    float result = multiply(2.5f, 4.0f);
    printf("The product is: %.2f\n", result);

    return 0;
}

// without parameters, with return value
int addition(void) {
    int a = 2;
    int b = 3;
    return a + b;
}

// with parameters, without return value
void subtraction(int a, int b) {
    printf("The difference of given numbers is: %d\n", a - b);
}

// with parameters, with return value
float multiply(float a, float b) {
    return a * b;
}