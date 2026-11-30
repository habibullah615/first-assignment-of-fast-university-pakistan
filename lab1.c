#include <stdio.h>
int main()
{
    int batch = 2026;
    char section = 'A';
    float score = 82.75;
    double fee = 148500.50;
    printf("======================================================\n");
    printf("\n\tFAST-NUCES STUDENT PROFILE CARD\n\n");
    printf("======================================================\n");
    printf("Batch Year:\t%d\n", batch);
    printf("Section:\t%c\n", section);
    printf("Test Score:\t%.2f\n", score);
    printf("Semester Fee:\tPKR %.2lf\n", fee);
    printf("Motto:\t\t\"Small daily steps lead to big success\"\n");
    printf("======================================================\n");
    return 0;
}