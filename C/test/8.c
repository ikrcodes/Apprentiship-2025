#include <stdio.h>
void main() {
    int n = 5;  // total stars in first row
    for (int r = 1; r <= 9; r++) {
        int spaces, stars;

        if (r <= n) { 
            // upper part
            spaces = r - 1;
            stars = n - r + 1;
        } else {
            // lower part
            spaces = 2*n - r - 1;
            stars = r - 4;
        }

        // nested loop for both space + star
        for (int c = 1; c <= spaces + stars; c++) {
            if (c <= spaces) 
                printf("  ");   // print space
            else 
                printf("* ");   // print star
        }
        printf("\n");
    }
}
