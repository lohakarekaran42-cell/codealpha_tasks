#include <iostream>
#include <vector>
using namespace std;

// Transaction Class
class Transaction {
public:
    string type;
    double amount;

    Transaction(string t, double a) {
        type = t;
        amount = a;
    }
};

// Account Class
class Account {
private:
    int accountNumber;
    double balance;
    vector<Transaction> transactions;

public:
    Account(int accNo, double bal = 0) {
        accountNumber = accNo;
        balance = bal;
    }

    int getAccountNumber() {
        return accountNumber;
    }

    double getBalance() {
        return balance;
    }

    // Deposit Function
    void deposit(double amount) {
        balance += amount;
        transactions.push_back(Transaction("Deposit", amount));

        cout << "Amount Deposited Successfully!" << endl;
    }

    // Withdraw Function
    void withdraw(double amount) {

        if (amount > balance) {
            cout << "Insufficient Balance!" << endl;
        }
        else {
            balance -= amount;
            transactions.push_back(Transaction("Withdraw", amount));

            cout << "Withdrawal Successful!" << endl;
        }
    }

    // Transfer Function
    void transfer(Account &receiver, double amount) {

        if (amount > balance) {
            cout << "Insufficient Balance!" << endl;
        }
        else {
            balance -= amount;
            receiver.balance += amount;

            transactions.push_back(Transaction("Transfer Sent", amount));
            receiver.transactions.push_back(Transaction("Transfer Received", amount));

            cout << "Fund Transfer Successful!" << endl;
        }
    }

    // Display Account Info
    void displayAccountInfo() {

        cout << "\n===== Account Information =====" << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Balance        : " << balance << endl;
    }

    // Display Transaction History
    void displayTransactions() {

        cout << "\n===== Transaction History =====" << endl;

        if (transactions.empty()) {
            cout << "No Transactions Found!" << endl;
        }
        else {
            for (int i = 0; i < transactions.size(); i++) {
                cout << i + 1 << ". "
                     << transactions[i].type
                     << " : Rs. "
                     << transactions[i].amount << endl;
            }
        }
    }
};

// Customer Class
class Customer {
private:
    string name;
    int customerId;

public:
    Account account;

    Customer(string n, int id, int accNo, double bal)
        : account(accNo, bal) {

        name = n;
        customerId = id;
    }

    void displayCustomerInfo() {

        cout << "\n===== Customer Information =====" << endl;
        cout << "Customer ID : " << customerId << endl;
        cout << "Customer Name : " << name << endl;

        account.displayAccountInfo();
    }
};

// Main Function
int main() {

    // Create Customers
    Customer c1("Karan", 101, 5001, 10000);
    Customer c2("Rahul", 102, 5002, 5000);

    int choice;
    double amount;

    do {
        cout << "\n===== Banking System =====" << endl;

        cout << "1. Deposit" << endl;
        cout << "2. Withdraw" << endl;
        cout << "3. Fund Transfer" << endl;
        cout << "4. View Account Info" << endl;
        cout << "5. View Transactions" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                cout << "Enter Deposit Amount: ";
                cin >> amount;

                c1.account.deposit(amount);
                break;

            case 2:
                cout << "Enter Withdrawal Amount: ";
                cin >> amount;

                c1.account.withdraw(amount);
                break;

            case 3:
                cout << "Enter Transfer Amount: ";
                cin >> amount;

                c1.account.transfer(c2.account, amount);
                break;

            case 4:
                c1.displayCustomerInfo();
                break;

            case 5:
                c1.account.displayTransactions();
                break;

            case 6:
                cout << "Thank You for Using Banking System!" << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}ś