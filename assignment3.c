#include <stdio.h>

int main() {
    int roll, marks, i;
    char name[50];
    FILE *fp;

    fp = fopen("class_records.txt", "w");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    for (i = 1; i <= 3; i++) {
        printf("\nEnter details of student %d\n", i);

        printf("Enter roll number: ");
        scanf("%d", &roll);

        printf("Enter name: ");
        scanf("%s", name);

        printf("Enter marks: ");
        scanf("%d", &marks);

        fprintf(fp, "Roll Number: %d, Name: %s, Marks: %d\n",
                roll, name, marks);
    }

    fclose(fp);

    fp = fopen("class_records.txt", "r");

    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    printf("\nAll Student Records:\n");

    char ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);

    return 0;
}
