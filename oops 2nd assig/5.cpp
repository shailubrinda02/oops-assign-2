#include <iostream>
using namespace std;

class Person {
public:
    void intro() { cout << "I am a person" << endl; }
};

class Athlete {
public:
    void intro() { cout << "I am an athlete" << endl; }
};

class SportsPerson : public Person, public Athlete {
public:
    void showAll() {
        Person::intro();
        Athlete::intro();
    }
};

int main() {
    SportsPerson sp;
    sp.showAll();
}
