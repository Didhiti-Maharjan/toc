#include <iostream>
#include <string>
using namespace std;

// Replace leftmost 'S' in string with production
string replaceLeftmost(string current, string prod) {
    int pos = current.find('S'); // find first occurrence
    if (pos == string::npos)
        return current;
    return current.substr(0, pos) + prod + current.substr(pos + 1);
}

int main() {
    string current = "S";

    cout << "Leftmost derivation steps:\n";
    cout << current << endl;

    // 1. S -> S + S  (replace leftmost S)
    current = replaceLeftmost(current, "S+S");
    cout << current << endl;

    // 2. S + S -> -S + S  (replace leftmost S with -S)
    current = replaceLeftmost(current, "-S");
    cout << current << endl;

    // 3. -S + S -> -(S) + S
    current = replaceLeftmost(current, "(S)");
    cout << current << endl;

    // 4. -(S) + S -> -(S*S) + S
    current = replaceLeftmost(current, "S*S");
    cout << current << endl;

    // 5. -(S*S) + S -> -(id*S) + S
    current = replaceLeftmost(current, "id");
    cout << current << endl;

    // 6. -(id*S) + S -> -(id*id) + S
    current = replaceLeftmost(current, "id");
    cout << current << endl;

    // 7. -(id*id) + S -> -(id*id) + id
    current = replaceLeftmost(current, "id");
    cout << current << endl;

    return 0;
}
