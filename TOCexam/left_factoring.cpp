#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function to find the longest common prefix of two strings
string commonPrefix(string a, string b) {
    string prefix = "";
    int minLen = min(a.size(), b.size());
    for (int i = 0; i < minLen; i++) {
        if (a[i] == b[i])
            prefix += a[i];
        else
            break;
    }
    return prefix;
}

int main() {
    // Given grammar
    string lhs = "E";
    vector<string> rhs = {"iEtsAs", "iEts"};

    cout << "Original Grammar:\n";
    cout << "E -> ";
    for (int i = 0; i < rhs.size(); i++) {
        cout << rhs[i];
        if (i != rhs.size() - 1) cout << " | ";
    }
    cout << "\n\n";

    // Find common prefix
    string prefix = commonPrefix(rhs[0], rhs[1]);

    if (prefix != "") {
        cout << "After Left Factoring:\n";
        string newVar = lhs + "'";

        // First production
        cout << lhs << " -> " << prefix << newVar << "\n";

        // Second production for the new variable
        cout << newVar << " -> ";
        for (int i = 0; i < rhs.size(); i++) {
            string suffix = rhs[i].substr(prefix.size());
            if (suffix == "") suffix = "e"; // epsilon if empty
            cout << suffix;
            if (i != rhs.size() - 1) cout << " | ";
        }
        cout << "\n";

        // A remains the same
        cout << "A -> a\n";
    } else {
        cout << "No left factoring needed.\n";
    }

    return 0;
}
