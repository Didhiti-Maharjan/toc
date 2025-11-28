#include <iostream>
using namespace std;

int main() {
    cout << "DFA that accepts the string '1001'\n";

    // Step by step, starting from start state q0
    string R0 = "";       // start with empty string
    string R1 = "1";      // q0 --1--> q1
    string R2 = "10";     // q1 --0--> q2
    string R3 = "100";    // q2 --0--> q3
    string R4 = "1001";   // q3 --1--> q4

    cout << "\nBuilding the regular expression step by step:\n";
    cout << "R1 = R0 + '1' = " << R1 << endl;
    cout << "R2 = R1 + '0' = " << R2 << endl;
    cout << "R3 = R2 + '0' = " << R3 << endl;
    cout << "R4 = R3 + '1' = " << R4 << endl;

    cout << "\nSo, the regular expression that accepts the string is: " << R4 << endl;

    return 0;
}