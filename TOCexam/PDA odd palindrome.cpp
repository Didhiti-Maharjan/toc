#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isAcceptedByPDA(const string& input) {
    stack<char> stk;
    bool afterC = false;

    for (char ch : input) {
        if (ch == '0' || ch == '1') {
            if (!afterC) {
                // Before c: push characters onto stack
                stk.push(ch);
            } else {
                // After c: check if top of stack matches current char
                if (stk.empty() || stk.top() != ch)
                    return false;
                stk.pop();
            }
        } else if (ch == 'c') {
            if (afterC) {
                // More than one 'c' is invalid
                return false;
            }
            afterC = true;  // switch to popping mode
        } else {
            // Invalid character
            return false;
        }
    }

    // Accept if stack is empty (all matched) and 'c' appeared at least once
    return stk.empty() && afterC;
}

int main() {
    //string input = "11c11";
    string input;
    cout<<"Enter input string: ";
    cin>>input;

    if (isAcceptedByPDA(input)) {
        cout << "String \"" << input << "\" is accepted by the PDA." << endl;
    } else {
        cout << "String \"" << input << "\" is NOT accepted by the PDA." << endl;
    }

    return 0;
}
