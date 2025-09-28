#include <stdio.h>

int main() {
    int x = 2, y = 5, z = 3;
    int step1, step2, step3, step4, step5, step6, step7, step8, final;

    printf("Expression: x + y * z > 10 && x - z < y || !(y %% z)\n");
    printf("Values: x = %d, y = %d, z = %d\n\n", x, y, z);

    step1 = y * z;
    printf("Step 1: y * z = %d\n", step1);

    step2 = x + step1;
    printf("Step 2: x + y * z = %d\n", step2);

    step3 = step2 > 10;
    printf("Step 3: x + y * z > 10 = %d\n", step3);

    step4 = x - z;
    printf("Step 4: x - z = %d\n", step4);

    step5 = step4 < y;
    printf("Step 5: x - z < y = %d\n", step5);

    step6 = step3 && step5;
    printf("Step 6: (x + y * z > 10) && (x - z < y) = %d\n", step6);

    step7 = y % z;
    printf("Step 7: y %% z = %d\n", step7);

    step8 = !(step7);
    printf("Step 8: !(y %% z) = %d\n", step8);

    final = step6 || step8;
    printf("Step 9: previous || !(y %% z) = %d\n", final);

    printf("\nFinal Result: %d\n", final);

    return 0;
}
