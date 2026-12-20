
#include <stdio.h>  // Header file for input, output and file handling functions

int main()
{
    // Declare variables
    int n = 3;              // Total number of students
    int rollNo;             // Stores the roll number
    char name[55];          // Stores the student's name
    float marks;            // Stores marks in decimal format

    /* STEP 1: WRITE MULTIPLE RECORDS TO A FILE */

    // Open the file in write mode
    // If the file does not exist, it will be created
    FILE *file = fopen("class_records.txt", "w");

    // Check whether the file opened successfully
    if (file == NULL)
    {
        printf("Error opening file for writing!\n");
        return 1;
    }

    // Display the number of students
    printf("--- Enter Details for %d Students ---\n", n);

    // Repeat the loop for three students
    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d:\n", i + 1);

        // Accept the student's roll number
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);

        // Accept the student's name
        printf("Enter Name: ");
        scanf("%49s", name);

        // Accept the student's marks
        printf("Enter Marks: ");
        scanf("%f", &marks);

        // Store student details in the file using fprintf()
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n",
                rollNo, name, marks);
    }

    // Close the file after writing all records
    fclose(file);

    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    /* STEP 2: READ ALL RECORDS FROM THE FILE */

    // Open the same file in read mode
    file = fopen("class_records.txt", "r");

    // Check whether the file opened successfully
    if (file == NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }

    // Display the heading
    printf("--- Reading Records from class_records.txt ---\n");

    // Create a buffer to store one line from the file
    char buffer[150];

    // Read the file line by line using fgets()
    while (fgets(buffer, sizeof(buffer), file) != NULL)
    {
        // Display the contents of the buffer
        printf("%s", buffer);
    }

    // Close the file after reading all records
    fclose(file);

    // Return 0 to indicate successful execution
    return 0;
}
