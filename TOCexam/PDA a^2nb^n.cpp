//PDA tha accept L={a^2nb^n | n>=1}

#include <iostream>
#include <stack>
#include <string>
using namespace std; 
bool isAccepted(string input) {
    stack<char> st;
    int i = 0;
    int n = input.length();
    while (i < n && input[i] == 'a') {
        st.push('A');
        i++;
    }
    while (i < n && input[i] == 'b') {
        if (st.size() < 2) return false; 
        st.pop();
        st.pop();
        i++;
    }
    return (i == n && st.empty());
}
int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;
    if (isAccepted(input)) {
        cout << "Accepted by the PDA.\n";
    } else {
        cout << "Rejected by the PDA.\n";
    }
    return 0;
}
