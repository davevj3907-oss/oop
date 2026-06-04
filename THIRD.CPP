#include <iostream>
using namespace std;

class BankAccount
{
public:
    string name;
    int accountNo;
    string accountType;
    float balance;

    void getData()
    {
        cout << "Enter Depositor Name: ";
        cin >> name;

        cout << "Enter Account Number: ";
        cin >> accountNo;

        cout << "Enter Account Type: ";
        cin >> accountType;

        cout << "Enter Balance Amount: ";
        cin >> balance;
    }

    void display()
    {
        cout << "\n--- Account Details ---" << endl;
        cout << "Depositor Name : " << name << endl;
        cout << "Account Number : " << accountNo << endl;
        cout << "Account Type   : " << accountType << endl;
        cout << "Balance Amount : " << balance << endl;
    }
};

int main()
{
    BankAccount b;

    b.getData();
    b.display();

    return 0;
}
