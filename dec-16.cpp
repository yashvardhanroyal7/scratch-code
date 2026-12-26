#include <iostream>
using namespace std;
static int num = 5;

void PrintN(int n) {
    num += n;
    cout << "The num: " << num << endl;
}

void PrintL(int m) {
    static int num2 = 100;
    num2 += m;
    cout << "The num: " << num2 << endl;
}

void PrintLocal(int m) {
    int num3 = 100;
    num3 += m;
    cout << "The num local : " << num3 << endl;
}
int main() {
    PrintN(5);
    PrintN(10);
    PrintN(20);

    // now try with local static variables
    PrintL(100);
    PrintL(100);
    PrintL(100);

    //Notes: Static varaibles live until the end of the main program
    // these varaibles are conitnous (They dont reset)

    // try with local varaibles instead

    PrintLocal(100);
    PrintLocal(100);
    PrintLocal(100);


    return 0;
}
