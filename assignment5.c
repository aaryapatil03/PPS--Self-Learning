#include <stdio.h>  // Includes standard input and output functions

int main() {
    FILE *fp;  // Declares a file pointer
    int roll, marks, i;  // Declares variables for roll number, marks and loop
    char name[50];  // Stores the student's name

    // Opens the file in write mode
    fp = fopen("class_records.txt", "w");

    // Checks whether the file opened successfully
    if (fp == NULL) {
        printf("File cannot be opened.\n");
        return 1;
    }

    // Loop runs three times to enter details of three students
    for (i = 1; i <= 3; i++) {
        printf("Enter details of student %d\n", i);

        // Accepts the student's roll number
        printf("Enter roll number: ");
        scanf("%d", &roll);

        // Accepts the student's name
        printf("Enter name: ");
        scanf("%49s", name);

        // Accepts the student's marks
        printf("Enter marks: ");
        scanf("%d", &marks);

        // Writes student details into the file
        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }

    // Closes the file after writing
    fclose(fp);

    // Opens the file again in read mode
    fp = fopen("class_records.txt", "r");

    // Checks whether the file opened successfully
    if (fp == NULL) {
        printf("File cannot be opened for reading.\n");
        return 1;
    }

    // Displays all student records stored in the file
    printf("\nAll Student Records:\n");

    // Reads and displays records until the end of the file
    while (fscanf(fp, "%d %49s %d", &roll, name, &marks) == 3) {
        printf("Roll Number: %d, Name: %s, Marks: %d\n",
               roll, name, marks);
    }

    // Closes the file after reading
    fclose(fp);

    return 0;  // Ends the program successfully
}
