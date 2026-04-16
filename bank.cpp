#include <iostream>
#include <fstream>
using namespace std;

class Account {
public:
    int accNo;
    string name;
    float balance;

    void create() {
        cout << "Enter Account No: ";
        cin >> accNo;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void display() {
        cout << "\nAccount No: " << accNo;
        cout << "\nName: " << name;
        cout << "\nBalance: " << balance << endl;
    }
};

void writeAccount() {
    Account acc;
    ofstream file("accounts.txt", ios::app);
    acc.create();
    file.write((char*)&acc, sizeof(acc));
    file.close();
}

void displayAll() {
    Account acc;
    ifstream file("accounts.txt");
    while(file.read((char*)&acc, sizeof(acc))) {
        acc.display();
    }
    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n1. Create Account";
        cout << "\n2. View Accounts";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: writeAccount(); break;
            case 2: displayAll(); break;
        }

    } while(choice != 3);

    return 0;
}
