#include <iostream>
using namespace std;

class Sports;

class Student {
    int marks;
public:
    Student(int m) { marks = m; }
    friend void result(Student s, Sports sp);
};

class Sports {
    int score;
public:
    Sports(int s) { score = s; }
    friend void result(Student s, Sports sp);
};

void result(Student s, Sports sp) {
    cout << "Final Score: " << s.marks + sp.score << endl;
}

int main() {
    Student s1(85);
    Sports sp1(10);
    result(s1, sp1);
}
