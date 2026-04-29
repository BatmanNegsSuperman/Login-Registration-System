#include <iostream>
#include <fstream>
using namespace std;

void registerUser() {
    string username, password;

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ofstream file(username + ".txt");

    if (file) {
        file << username << endl;
        file << password << endl;
        cout << "Registration successful!\n";
    } else {
        cout << "Error creating file!\n";
    }

    file.close();
}

void loginUser() {
    string username, password, storedUser, storedPass;

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream file(username + ".txt");

    if (file) {
        getline(file, storedUser);
        getline(file, storedPass);

        if (username == storedUser && password == storedPass) {
            cout << "Login successful!\n";
        } else {
            cout << "Invalid credentials!\n";
        }
    } else {
        cout << "User not found!\n";
    }

    file.close();
}

int main() {
    int choice;

    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    if (choice == 1) {
        registerUser();
    } else if (choice == 2) {
        loginUser();
    } else {
        cout << "Invalid choice!\n";
    }

    return 0;
}