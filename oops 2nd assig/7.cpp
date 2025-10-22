#include <iostream>
using namespace std;

class Sorter {
    int data[5];
public:
    void getInput() {
        for(int i=0;i<5;i++) cin >> data[i];
    }
    void sortData() {
        for(int i=0;i<5;i++)
            for(int j=0;j<4-i;j++)
                if(data[j]>data[j+1])
                    swap(data[j],data[j+1]);
    }
    void display() {
        for(int i=0;i<5;i++) cout << data[i] << " ";
        cout << endl;
    }
};

int main() {
    Sorter s;
    s.getInput();
    s.sortData();
    s.display();
}
