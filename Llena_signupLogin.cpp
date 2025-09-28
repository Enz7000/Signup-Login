#include <iostream>
#include <string>
using namespace std;

int main() {
    string username, password;

    const string correctUsername = "John";
    const string correctPassword = "12345";


    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    if (username == correctUsername && password == correctPassword) {
        cout << "\nLogin successful! Welcome, " << username << "!" << endl;
    } else {
        cout << "\nIncorrect username or password. Try again." << endl;
    }

    return 0;
}