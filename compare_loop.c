#include <stdio.h>

int main() {

    /*
     Project Title : Loop Optimization Demo
     Topic Name    : Compare Loops
     Name          : Aditya Raj
     ERP ID        : 10110
    */

    int i, n = 5;
    int forCount = 0, whileCount = 0;

    printf("For Loop Output:\n");
    for(i = 1; i <= n; i++) {
        printf("%d ", i);
        forCount++;
    }

    printf("\nFor Loop Iterations = %d\n\n", forCount);

    i = 1;
    printf("While Loop Output:\n");
    while(i <= n) {
        printf("%d ", i);
        whileCount++;
        i++;
    }

    printf("\nWhile Loop Iterations = %d\n", whileCount);

    return 0;
}

/*
----------- OUTPUT -----------

For Loop Output:
1 2 3 4 5
For Loop Iterations = 5

While Loop Output:
1 2 3 4 5
While Loop Iterations = 5

------------------------------
*/
