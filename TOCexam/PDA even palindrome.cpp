#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isAcceptedByPDA(const string& input) {
    int len = input.size();

    // Length must be even
    if (len % 2 != 0) return false;

    stack<char> stk;

    // Push first half onto stack
    for (int i = 0; i < len / 2; i++) {
        stk.push(input[i]);
    }

    // Compare second half with stack top
    for (int i = len / 2; i < len; i++) {
        if (stk.empty() || stk.top() != input[i]) {
            return false;
        }
        stk.pop();
    }

    return stk.empty();
}

int main() {
    //string input = "abba";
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
