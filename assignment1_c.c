#include <stdio.h>

/* Snippet C - Infinite loop fixed:
   count-- moves the value toward 0 so the loop can end.
*/
int main() {
    int count = 5;
    printf("Starting countdown:\n");
    while (count > 0) {
        printf("Count: %d\n", count);
        count--;
    }
    printf("Done!\n");
    return 0;
}
