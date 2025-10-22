#include <iostream>
using namespace std;

class Shape {
public:
    float width, height;
    void setData(float w, float h) {
        width = w; height = h;
    }
};

class Rectangle : public Shape {
public:
    float area() { return width * height; }
    float perimeter() { return 2 * (width + height); }
};

int main() {
    Rectangle r;
    r.setData(5, 4);
    cout << "Area: " << r.area() << endl;
    cout << "Perimeter: " << r.perimeter() << endl;
}
