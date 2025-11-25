#include <stdio.h>
#include <stdlib.h>

void fill_int_array(unsigned int *A, unsigned int Size);
void fill_float_array(float *B, unsigned int Size);
void print_int_array(const unsigned int *A, unsigned int Size);
void print_float_array(const float *B, unsigned int Size);
unsigned int find_min(const unsigned int *A, unsigned int Size);
float find_max(const float *B, unsigned int Size);
double mean_value(const unsigned int *A, unsigned int Size);

int main() {
    unsigned int *A;
    float *B;
    unsigned int Size;
    double average_value;
    unsigned int min_value;
    float max_value;

    printf("Vvedit rozmir masyvu: ");
    scanf("%u", &Size);

    A = (unsigned int *)calloc(Size, sizeof(unsigned int));
    B = (float *)malloc(Size * sizeof(float));

    if (A == NULL || B == NULL) {
        printf("Pomylka vydilennia pam’iati.\n");
        return 1;
    }

    fill_int_array(A, Size);
    fill_float_array(B, Size);

    print_int_array(A, Size);
    print_float_array(B, Size);

    average_value = mean_value(A, Size);
    min_value = find_min(A, Size);
    max_value = find_max(B, Size);

    printf("\nSerednie znachennia masyvu A: %.2f", average_value);
    printf("\nMinimalne znachennia masyvu A: %u", min_value);
    printf("\nMaksymalne znachennia masyvu B: %.2f\n", max_value);

    free(A);
    free(B);
    return 0;
}

// Zapovnennia masyvu A: A[j] = Size - (j + 1)
void fill_int_array(unsigned int *A, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        A[j] = Size - (j + 1);
    }
}

// Zapovnennia masyvu B: B[j] = 5.0 * j + 5.0
void fill_float_array(float *B, unsigned int Size) {
    for (unsigned int j = 0; j < Size; j++) {
        B[j] = 5.0f * j + 5.0f;
    }
}

void print_int_array(const unsigned int *A, unsigned int Size) {
    printf("\nMasyv A (unsigned int):\n");
    for (unsigned int j = 0; j < Size; j++) {
        printf("%5u", A[j]);
    }
    printf("\n");
}

void print_float_array(const float *B, unsigned int Size) {
    printf("\nMasyv B (float):\n");
    for (unsigned int j = 0; j < Size; j++) {
        printf("%7.2f", B[j]);
    }
    printf("\n");
}

double mean_value(const unsigned int *A, unsigned int Size) {
    unsigned long long sum = 0;
    for (unsigned int j = 0; j < Size; j++) {
        sum += A[j];
    }
    return (double)sum / Size;
}

unsigned int find_min(const unsigned int *A, unsigned int Size) {
    unsigned int min = A[0];
    for (unsigned int j = 1; j < Size; j++) {
        if (A[j] < min) min = A[j];
    }
    return min;
}

float find_max(const float *B, unsigned int Size) {
    float max = B[0];
    for (unsigned int j = 1; j < Size; j++) {
        if (B[j] > max) max = B[j];
    }
    return max;
}
