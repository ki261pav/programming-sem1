#include <stdio.h>

int main(void) {
    printf("Розмір char: %zu bytes\n", sizeof(char));
    printf("Розмір short: %zu bytes\n", sizeof(short));
    printf("Розмір int: %zu bytes\n", sizeof(int));
    printf("Розмір long: %zu bytes\n", sizeof(long));
    printf("Розмір long long: %zu bytes\n", sizeof(long long));
    printf("Розмір float: %zu bytes\n", sizeof(float));
    printf("Розмір double: %zu bytes\n", sizeof(double));
    printf("Розмір void*: %zu bytes\n", sizeof(void*));

    unsigned char byte_test = 255;
    printf("Значення (dec): %u\n", byte_test);
    printf("Значення (hex): 0x%02X\n", byte_test);

    byte_test = byte_test + 1;
    printf("Після додавання 1 (dec): %u\n", byte_test);
    printf("Після додавання 1 (hex): 0x%02X\n", byte_test);

    return 0;
}