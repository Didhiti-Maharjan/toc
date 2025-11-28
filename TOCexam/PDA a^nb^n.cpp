#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isAcceptedByPDA(const string& input) {
    stack<char> stk;
    bool bStarted = false;

    for (char ch : input) {
        if (ch == 'a') {
            if (bStarted) return false;
            stk.push('a');
        } else if (ch == 'b') {
            bStarted = true;
            if (stk.empty()) return false;
            stk.pop();
        } else {
            return false;
        }
    }

    return stk.empty();
}

int main() {
    //string input = "aaaabbbb";
    string input;
    cout<<"Enter the input string: ";
    cin>>input;
    if (isAcceptedByPDA(input)) {
        cout << "String \"" << input << "\" is accepted by the PDA." << endl;
    } else {
        cout << "String \"" << input << "\" is NOT accepted by the PDA." << endl;
    }

    return 0;
}
