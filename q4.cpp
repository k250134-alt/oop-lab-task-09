#include <iostream>
using namespace std;

class PaymentMethod {
public:
    virtual void processPayment(double amount) = 0;
};

class CreditCard : public PaymentMethod {
    string cardNumber;

public:
    CreditCard(string num) {
        cardNumber = num;
    }

    void processPayment(double amount) {
        if (cardNumber.length() == 16)
            cout << "Credit Card Payment Successful: " << amount << endl;
        else
            cout << "Invalid Card!" << endl;
    }
};

class DigitalWallet : public PaymentMethod {
    double balance;

public:
    DigitalWallet(double b) {
        balance = b;
    }

    void processPayment(double amount) {
        if (balance >= amount) {
            balance -= amount;
            cout << "Wallet Payment Successful: " << amount << endl;
        } else {
            cout << "Insufficient Balance!" << endl;
        }
    }
};

int main() {
    PaymentMethod* p1 = new CreditCard("1234567812345678");
    PaymentMethod* p2 = new DigitalWallet(5000);

    p1->processPayment(2000);
    p2->processPayment(3000);

    return 0;
}
