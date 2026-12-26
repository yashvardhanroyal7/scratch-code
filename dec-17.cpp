#include <iostream>
using namespace std;

int main() {
    int* ptr = (int*) malloc(sizeof(int));

    if (ptr == nullptr) {
        return 1;
    }

    ptr[0] = 20;
    ptr[1] = 30;
    ptr[2] = 40;
    ptr[3] = 50;

    cout << ptr << endl;
    cout << ptr[0] << endl;
    cout << ptr[1] << endl;
    cout << ptr[2] << endl;
    cout << ptr[3] << endl;

    int* b = (int*) calloc(5, sizeof(int));

    if (b == nullptr) {
        return 1;
    }

    cout << ptr[0] << endl;
    cout << ptr[1] << endl;


    return 0;
}
