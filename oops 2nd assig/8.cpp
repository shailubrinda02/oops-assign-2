#include <iostream>
using namespace std;

class Shape {
public:
    void area(int r) {
        cout << "Circle Area: " << 3.14 * r * r << endl;
    }
    virtual void show() {
        cout << "Base Shape" << endl;
    }
};

class Rectangle : public Shape {
public:
    using Shape::area;
    void area(int l, int b) {
        cout << "Rectangle Area: " << l * b << endl;
    }
    void show() {
        cout << "Derived Rectangle" << endl;
    }
};

int main() {
    Rectangle r;
    r.area(3);
    r.area(3,5);
    Shape *p = &r;
    p->show();
}
