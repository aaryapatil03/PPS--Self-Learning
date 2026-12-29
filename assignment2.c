#include <stdio.h>

int main() {
    int roll;
    char name[50];
    FILE *fp;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    printf("Enter student name: ");
    scanf("%s", name);

    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Name: %s\n", name);

    fclose(fp);

    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("\nStudent Details:\n");

    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
