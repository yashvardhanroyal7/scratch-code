#include <iostream>
using namespace std;
struct Colleges{
    char name[256];
};

void printCollege(Colleges* college) {
    cout << "College Name using (->) : " << college->name << endl;
    cout << "College Name using (*) : " << (*college).name << endl;

}
int main() {
    Colleges bestCollege[] = {{"Harvard"}, {"Stanford"}, {"MIT"}};

    printCollege(&bestCollege[0]);

    Colleges* ptr = &bestCollege[1];

    printCollege(ptr);
    
    cout << "Pointer to colleges:" << ptr << endl;
    cout << "Pointer to colleges using (*.):" << (*ptr).name << endl;
    cout << "Pointer to colleges using (->):" << ptr->name << endl;

    char lower[] = "yas?";
    char* charPtr = lower; // same as &lower[0]

    cout << "Printing charector array using ptr: " << *charPtr << endl;
    charPtr[3] = 'h';
    cout << "Printing char array after modification using ptr: " << lower << endl;
    


    return 0;
}
