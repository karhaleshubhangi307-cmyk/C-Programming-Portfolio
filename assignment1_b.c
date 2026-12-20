#include <stdio.h>

/* Snippet B - Logical error fixed:
   Use >= to compare marks with 40 instead of = (assignment).
*/
int main() {
    int marks = 35;
    printf("Checking student result...\n");
    if (marks >= 40) {
        printf("Student has passed!\n");
    } else {
        printf("Student has failed.\n");
    }
    return 0;
}
