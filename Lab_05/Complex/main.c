#include "../DataTypes.h"
#include <stdio.h>
#include <stdint.h>

#define SCANF_ASSIGNED_1 1
#define SCANF_ASSIGNED_2 2

typedef struct {
    float32_t real;
    float32_t imag;
} complex_t;

uint8_t addcomplex_t(complex_t c1, complex_t c2, complex_t *result) {
    if (result == NULL)
        return STD_ERROR;

    result->real = c1.real + c2.real;
    result->imag = c1.imag + c2.imag;

    return STD_SUCCESS;
}

uint8_t multiplycomplex_t(complex_t c1, complex_t c2, complex_t *result) {
    if (result == NULL)
        return STD_ERROR;

    result->real = (c1.real * c2.real) - (c1.imag * c2.imag);
    result->imag = (c1.real * c2.imag) + (c1.imag * c2.real);

    return STD_SUCCESS;
}

int main() {
    complex_t c1, c2, sum, product;

    printf("Enter real and imaginary part of first complex_t number: ");
    while (scanf("%f %f", &c1.real, &c1.imag) != SCANF_ASSIGNED_2) {
        printf("Invalid Input. Enter real imaginary again: ");
        while (getchar() != '\n');
    }

    printf("Enter real and imaginary part of second complex_t number: ");
    while (scanf("%f %f", &c2.real, &c2.imag) != SCANF_ASSIGNED_2) {
        printf("Invalid Input. Enter real imaginary again: ");
        while (getchar() != '\n');
    }

    if (addcomplex_t(c1, c2, &sum) == STD_ERROR) {
        printf("Error calculating sum.\n");
        return -1;
    }

    if (multiplycomplex_t(c1, c2, &product) == STD_ERROR) {
        printf("Error calculating product.\n");
        return -1;
    }

    printf("\n===== Results =====\n");
    printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    printf("Product = %.2f + %.2fi\n", product.real, product.imag);

    return 0;
}
