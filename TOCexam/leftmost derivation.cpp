#include <iostream>
#include <string>
using namespace std;

// Replace rightmost 'S' in string with production
string replaceRightmost(string current, string prod) {
    int pos = current.rfind('S');
    if (pos == string::npos)
        return current;
    return current.substr(0, pos) + prod + current.substr(pos + 1);
}

int main() {
    string current = "S";

    cout << "Rightmost derivation steps:\n";
    cout << current << endl;

    // 1. S -> S + S
    current = replaceRightmost(current, "S+S");
    cout << current << endl;

    // 2. S + S -> -S + S (replace rightmost S, i.e. second S first)
    // Actually, rightmost S is after '+', so replace rightmost S (right side) first
    // To get rightmost derivation correctly, let's replace rightmost S with id first (right side)
    current = replaceRightmost(current, "id");
    cout << current << endl;

    // 3. Now current = S + id
    // Replace rightmost S (left side S) with -S
    current = replaceRightmost(current, "-S");
    cout << current << endl;

    // 4. -S + id -> -(S) + id
    current = replaceRightmost(current, "(S)");
    cout << current << endl;

    // 5. -(S) + id -> -(S * S) + id
    current = replaceRightmost(current, "S*S");
    cout << current << endl;

    // 6. -(S * S) + id -> -(id * S) + id
    current = replaceRightmost(current, "id");
    cout << current << endl;

    // 7. -(id * S) + id -> -(id * id) + id
    current = replaceRightmost(current, "id");
    cout << current << endl;

    return 0;
}