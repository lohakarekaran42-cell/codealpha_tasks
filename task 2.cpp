#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Function for Registration
void registerUser() {
    string username, password;
    string u, p;
    bool exists = false;

    cout << "\n===== Registration =====" << endl;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    // Validation
    if (username.empty() || password.empty()) {
        cout << "Username or Password cannot be empty!" << endl;
        return;
    }

    // Check duplicate username
    ifstream readFile("users.txt");

    while (readFile >> u >> p) {
        if (u == username) {
            exists = true;
            break;
        }
    }

    readFile.close();

    if (exists) {
        cout << "Username already exists! Try another username." << endl;
    } else {
        ofstream writeFile("users.txt", ios::app);
        writeFile << username << " " << password << endl;
        writeFile.close();

        cout << "Registration Successful!" << endl;
    }
}

// Function for Login
void loginUser() {
    string username, password;
    string u, p;
    bool found = false;

    cout << "\n===== Login =====" << endl;

    cout << "Enter Username: ";
    cin >> username;

    cout << "Enter Password: ";
    cin >> password;

    ifstream readFile("users.txt");

    while (readFile >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }

    readFile.close();

    if (found) {
        cout << "Login Successful! Welcome " << username << endl;
    } else {
        cout << "Invalid Username or Password!" << endl;
    }
}

// Main Function
int main() {
    int choice;

    do {
        cout << "\n===== Login & Registration System =====" << endl;
        cout << "1. Register" << endl;
        cout << "2. Login" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "Program Exited." << endl;
                break;

            default:
                cout << "Invalid Choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}