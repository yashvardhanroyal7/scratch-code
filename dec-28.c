#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "file1.txt"
#include "write2file.txt"


int main() {

    int numInts = 100;
    int data[100];
    FILE* myFile = NULL;
    int currentNum;

    myFile = fopen("file1.txt", "r");

    if (myFile == NULL) {
        printf("Could not open file... error \n");
        return -1;
    }

    for (int i = 0; i < numInts; i++) {
        fscanf(myFile, "%d", &currentNum);
        data[i] = currentNum;
    }

    fclose(myFile);

    // for (int i = 0; i < 100; i++) {
    //     printf("%d", data[i]);
    // }


    //writing output to a file


    int num2Ints = 25;
    FILE* myFile2 = NULL;
    int currentNum2;

    myFile2 = fopen("write2file.txt", "w");

    if (myFile2 == NULL) {
        printf("Could not open file... error \n");
        return -1;
    }
    for (int i = 0; i < num2Ints; i++) {
        fprintf(myFile2, "%d ", i);
    }

    fclose(myFile2);








    return 0;
}




