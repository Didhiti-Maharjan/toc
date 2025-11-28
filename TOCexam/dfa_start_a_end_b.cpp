#include <iostream>
#include <string>
using namespace std;

// Define DFA states
enum State { q0, q1, q2,dead };

int main() {
    char input[100];
    State currentState = q0;  // Initial state is q0

    cout << "Enter a  string: ";
    cin >> input;

    for (int i = 0; input[i] != '\0'; i++) {
        char symbol = input[i];

        switch (currentState) {
            case q0:
                if (symbol == 'a') currentState = q1;
                else currentState = dead;
                break;

            case q1:
                if (symbol == 'b') currentState = q2;
                else currentState = q1;
                break;

            case q2:
                if (symbol == 'b') currentState = q2;
                else currentState = q1;
                break;

            case dead:
                // Remain in dead state
                currentState = dead;
                break;
        }
    }

    if (currentState == q2)
        cout <<"String "<<input <<" Accepted" << endl;
    else
        cout << "String "<<input<< " Rejected" << endl;

    return 0;
}
