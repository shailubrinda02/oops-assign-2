#include <iostream>
using namespace std;

class SimpleList {
    int arr[10];
    int size;
public:
    SimpleList() { size = 0; }
    void add(int val) { arr[size++] = val; }
    void removeLast() { if(size>0) size--; }
    void show() {
        for(int i=0;i<size;i++) cout << arr[i] << " ";
        cout << endl;
    }
    int length() { return size; }
};

int main() {
    SimpleList s;
    s.add(4);
    s.add(8);
    s.add(1);
    s.removeLast();
    s.show();
    cout << "Size: " << s.length() << endl;
}
