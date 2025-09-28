#include <stdio.h>

void printBinary(int num) {
    for (int i = 7; i >= 0; i--) {
        printf("%d", (num >> i) & 1);
    }
}

int main() {
    int a, b;
    int and_result, xor_result, final_result, or_result;

    printf("Enter value of a: ");
    scanf("%d", &a);
    printf("Enter value of b: ");
    scanf("%d", &b);
    and_result = a & b;
    xor_result = a ^ b;
    final_result = and_result | xor_result;
    or_result = a | b;
    printf("\nStep-by-step evaluation:\n");
    printf("a         = %3d\tBinary: ", a);
    printBinary(a);
    printf("\n");
    printf("b         = %3d\tBinary: ", b);
    printBinary(b);
    printf("\n");
    printf("a & b     = %3d\tBinary: ", and_result);
    printBinary(and_result);
    printf("\n");
    printf("a ^ b     = %3d\tBinary: ", xor_result);
    printBinary(xor_result);
    printf("\n");
    printf("(a & b) | (a ^ b) = %3d\tBinary: ", final_result);
    printBinary(final_result);
    printf("\n");
    printf("a | b     = %3d\tBinary: ", or_result);
    printBinary(or_result);
    printf("\n");
    if (final_result == or_result) {
        printf("\n Verified\n");
    } else {
        printf("\n Not Verified\n");
    }
    return 0;
}
