#include <iostream>
#include <vector>
#include <string>
#include <sstream>
using namespace std;

struct Production {
    string lhs;
    vector<string> rhs;
};

void removeLeftRecursion(Production p) {
    vector<string> alpha, beta;

    for (string prod : p.rhs) {
        if (prod[0] == p.lhs[0]) {
            // Left recursive: remove the first char (A) and store alpha
            alpha.push_back(prod.substr(1));
        } else {
            beta.push_back(prod);
        }
    }

    if (alpha.empty()) {
        cout << p.lhs << " has no left recursion.\n";
        return;
    }

    string newVar = p.lhs + "'";

    cout << p.lhs << " -> ";
    for (int i = 0; i < beta.size(); i++) {
        cout << beta[i] << newVar;
        if (i != beta.size() - 1) cout << " | ";
    }
    cout << "\n";

    cout << newVar << " -> ";
    for (int i = 0; i < alpha.size(); i++) {
        cout << alpha[i] << newVar << " | ";
    }
    cout << "e\n";
}

int main() {
    // Example for E -> E+T | T
    Production E = {"E", {"E+T", "T"}};
    Production T = {"T", {"T*F", "F"}};

    cout << "Removing left recursion for E:\n";
    removeLeftRecursion(E);
    cout << "\nRemoving left recursion for T:\n";
    removeLeftRecursion(T);

    // F has no left recursion
    cout<<endl<<"F has no left recursion";
    cout << "\nF -> (E) | id\n";

    return 0;
}
