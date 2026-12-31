// DEC 31 CODE
#include <stdio.h>
#include <stdlib.h>



// function with recursion + memoization
int findHieght(Org* web, int index, int heights[]) {
    if (heights[index] != -1) {
        return heights[index]; // checks if memo is already calculated
    }
    if (web[index].numPrey == 0) {
        heights[index] = 0; // if not calculated, then calculate and set to 0
        return 0; // base case
    }
    int maxSubHight = -1;
    for (int i = 0; i < web[index].numPrey; i++) {
        int subH = findHieght(web, web[index].prey[i]); // recursive rule
        if (subH > maxSubHight) {
            maxSubHight = subH;
        }
    }
    heights[index] = 1 + maxSubHight; // update memo
    return 1 + maxSubHight;

    // note: memo takes up more memory to free up more computational energy instead
}

int func1(int x, int n) {
    if (n == 0) {
        return 0;
    }
    else {
        return x + func1(x, n-1);
    }
}
int main() {

    printf("%d", func1(2,4);

    return 0;
}
