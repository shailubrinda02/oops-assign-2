#include <iostream>
using namespace std;

class MyMap {
    string keys[10];
    int values[10];
    int n;
public:
    MyMap() { n = 0; }
    void insert(string k, int v) {
        keys[n] = k; values[n] = v; n++;
    }
    void showAll() {
        for(int i=0;i<n;i++)
            cout << keys[i] << " : " << values[i] << endl;
    }
    void searchKey(string k) {
        for(int i=0;i<n;i++)
            if(keys[i]==k) cout << "Value = " << values[i] << endl;
    }
};

int main() {
    MyMap m;
    m.insert("Math", 90);
    m.insert("Science", 80);
    m.showAll();
    m.searchKey("Math");
}
