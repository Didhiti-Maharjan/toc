#include <iostream>
#include <string>
using namespace std;

// Define NFA states
enum State { q0, q1 };

int main() {
    char input[100];
    State currentState = q0;  // Initial state is q0

    cout << "Enter a binary string: ";
    cin >> input;

    for (int i = 0; input[i] != '\0'; i++) {
        char symbol = input[i];

        switch (currentState) {
            case q0:
                if (symbol == '1')
                    currentState = q1; // on '1', move to q1 (odd count)
                else if (symbol == '0')
                    currentState = q0; // on '0', stay in q0
                else {
                    cout << "Invalid input. Only 0 and 1 are allowed." << endl;
                    return 0;
                }
                break;

            case q1:
                if (symbol == '1')
                    currentState = q0; // on '1', move back to q0 (even count)
                else if (symbol == '0')
                    currentState = q1; // on '0', stay in q1
                else {
                    cout << "Invalid input. Only 0 and 1 are allowed." << endl;
                    return 0;
                }
                break;
        }
    }

    // Accept if in state q1 (odd number of 1's)
    if (currentState == q1)
        cout << "String " << input << " Accepted (Odd number of 1's)" << endl;
    else
        cout << "String " << input << " Rejected (Even number of 1's)" << endl;

    return 0;
}
