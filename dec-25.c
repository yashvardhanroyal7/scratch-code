#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int main() {

    char someChars[81];

    strcpy(someChars, "5 3 8");

    int x;
    int y;
    int sum;

    sscanf(someChars, "%d %d %d", &x, &y, &sum);

    printf("%d", x);
    printf("%d", y);
    printf("%d \n", sum);


    sprintf(someChars, "%d plus %d equals %d", x+1, y+1, sum + 2);

    printf("%s \n", someChars);

    return 0;
}


