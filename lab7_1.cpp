#include <iostream>
#include <string>

using namespace std;

int main() {
    string password;
    cout << "Create a password: ";
    cin >> password;

    int consecutiveSeven = 0;
    bool foundExactThree = false;

    for (size_t i = 0; i < password.length(); i++) {
        if (password[i] == '7') {
            consecutiveSeven++;
        } else {
            if (consecutiveSeven == 3) {
                foundExactThree = true;
            }
            consecutiveSeven = 0;
        }
    }

    if (consecutiveSeven == 3) {
        foundExactThree = true;
    }

    if (foundExactThree) {
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
    }

    return 0;
}
