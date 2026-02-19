#include <iostream>
using namespace std;

struct BankAccount
{
    int account_number;
    char holder_name[50];
    float balance; 
};

int main()
{
    BankAccount account_1; 

    cout << "Enter account number: ";
    cin >> account_1.account_number;
    cin.ignore(); 

    cout << "Enter account holder name: ";
    cin.getline(account_1.holder_name, 50);


    cout << "Enter account balance: ";
    cin >> account_1.balance; 

    cout << "\n--- Account Details ---\n";
    cout << "Account Number: " << account_1.account_number << endl;
    cout << "Account Holder: " << account_1.holder_name << endl;
    cout << "Balance: " << account_1.balance << endl; 

    return 0; 
}
