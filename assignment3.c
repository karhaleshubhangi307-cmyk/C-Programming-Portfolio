#include <stdio.h>

int main()
{
    FILE *fp;
    int i, roll, marks;
    char name[50];

    fp = fopen("class_records.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    for (i = 1; i <= 3; i++)
    {
        printf("\nEnter details of student %d\n", i);

        printf("Enter Roll Number: ");
        scanf("%d", &roll);

        printf("Enter Name: ");
        scanf("%49s", name);

        printf("Enter Marks: ");
        scanf("%d", &marks);

        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }

    fclose(fp);

    fp = fopen("class_records.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("\nStudent Records:\n");

    while (fgets(name, sizeof(name), fp) != NULL)
    {
        printf("%s", name);
    }

    fclose(fp);

    return 0;
}