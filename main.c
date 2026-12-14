
#include <stdio.h>

int main(void)
{
    int input;

    if (scanf("%d", &input) != 1) return 0;

    FILE *fp = fopen("sample.csv", "r");

    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    int no;
    double d1, d2;
    int found = 0;

    while (fscanf(fp, "%d,%lf,%lf", &no, &d1, &d2) == 3) {   
        if (no == input) {
            printf("%.2f\n", d1);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("NG\n");
    }

    fclose(fp);

    return 0;
}
