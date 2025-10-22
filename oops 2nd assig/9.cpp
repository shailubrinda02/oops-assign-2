#include <iostream>
using namespace std;

class BankAccount {
private:
    string holder;
    double balance;
public:
    BankAccount(string h, double b) {
        holder = h; balance = b;
    }
    void deposit(double amt) { balance += amt; }
    void withdraw(double amt) {
        if(amt <= balance) balance -= amt;
    }
    void show() {
        cout << holder << " - Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b1("Megha", 1200);
    b1.deposit(300);
    b1.withdraw(200);
    b1.show();
}
