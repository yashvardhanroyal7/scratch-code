#include <iostream>
using namespace std;

struct ClockOfLong{
    int year = 2026;

    int getYear() {
        return year;
    }
};
void addYear(ClockOfLong& clock){
    clock.year++;
};

void printT(const string* name){
    cout << "The name is: " << *name << endl;
}

bool isOld(const int& age){
    if(age >= 10){
        return true;
    }
    return false;
}

int main() {
    
    ClockOfLong clock;

    cout << "Year: " << clock.getYear() << endl;
    addYear(clock);
    cout << "Year: " << clock.getYear() << endl;
    

    // Refrences - Reinitiated code

    int orginal = 100;
    int& refrenceT = orginal;
    cout << "This is the original: " << orginal << endl;
    cout << "This is the refrence to original : " << refrenceT << endl;

    int newV = 200;
    refrenceT = newV;

    cout << "This is original: " << orginal << endl;
    cout << "This is refrence: " << refrenceT << endl;
    cout << "This is newV: " << newV << endl;
    
    string name1 = "Yash";
    string* refName = &name1;

    printT(refName);

    int actualAge = 10;
    int& refAge = actualAge;
    cout << isOld(refAge) << endl;

    int num55 = -55;
    std::string strNum = std::to_string(num55);
    cout << strNum << endl;
    return 0;





}
