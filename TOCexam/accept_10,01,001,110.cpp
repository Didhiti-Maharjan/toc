#include <iostream>
#include <string>
using namespace std;

// Define DFA states
enum State { q0, q1, q2, q3, q4, q5, dead };

int main() {
    char input[100];
    State currentState = q0;  // Initial state is q0

    cout << "Enter a binary string: ";
    cin >> input;

    for (int i = 0; input[i] != '\0'; i++) {
        char symbol = input[i];

        switch (currentState) {
            case q0:
                if (symbol == '1') currentState = q1;
                else currentState = q3;
                break;

            case q1:
                if (symbol == '1') currentState = q5;
                else currentState = q2;
                break;

            case q2:
                if (symbol == '0' || symbol =='1') currentState = dead;
                break;

            case q3:
                if (symbol == '1') currentState = q2;
                else currentState = q4;
                break;

            case q4:
                if (symbol == '1') currentState = q2;
                else currentState = dead;
                break;

            case q5:
                if(symbol == '0') currentState = q2;
                else currentState = dead;
                
            case dead:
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
