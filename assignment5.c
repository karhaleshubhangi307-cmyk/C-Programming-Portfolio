
#include <stdio.h>

int main()
{
    // Declare variables
    FILE *fp;
    int i, roll, marks;
    char name[50];

    // Open file in write mode
    fp = fopen("class_records.txt", "w");

    // Check whether file is opened
    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // Accept details of three students
    for (i = 1; i <= 3; i++)
    {
        printf("\nEnter details of student %d\n", i);

        printf("Enter Roll Number: ");
        scanf("%d", &roll);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%d", &marks);

        // Write student details into file
        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }

    // Close the file after writing
    fclose(fp);

    // Open file in read mode
    fp = fopen("class_records.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("\nStudent Records:\n");

    // Read and display student records
    while (fgets(name, sizeof(name), fp) != NULL)
    {
        printf("%s", name);
    }

    // Close the file
    fclose(fp);

    return 0;
}
