#include <iostream>
#include <sstream>
#include <map>
#include <string>
using namespace std;
int main() {
    map<string, int> variables;
    string line;
    cout << "Mini Interpreter\n";
    cout << "Enter pseudo-code (type EXIT to stop):\n";
    while (true) {
        getline(cin, line);
        if (line == "EXIT")
            break;
        stringstream ss(line);
        string keyword;
        ss >> keyword;
        if (keyword == "int") {
            string var, equal;
            int value;
            ss >> var >> equal >> value;
            if (equal == "=") {
                variables[var] = value;
                cout << "Declared " << var << " = " << value << endl;
            }
        }
        else if (keyword == "print") {
            string var;
            ss >> var;
            if (variables.find(var) != variables.end())
                cout << var << " = " << variables[var] << endl;
            else
                cout << "Variable not found\n";
        }
        else if (keyword == "if") {
            string var, op;
            int value;
            ss >> var >> op >> value;
            if (variables.find(var) != variables.end()) {
                bool result = false;
                if (op == ">")
                    result = variables[var] > value;
                else if (op == "<")
                    result = variables[var] < value;
                else if (op == "==")
                    result = variables[var] == value;
                if (result)
                    cout << "Condition is TRUE\n";
                else
                    cout << "Condition is FALSE\n";
            }
        }
        else if (keyword == "while") {
            string var, op;
            int value;
            ss >> var >> op >> value;
            if (variables.find(var) != variables.end()) {
                cout << "Loop Output: ";
                while ((op == "<" && variables[var] < value) ||
                       (op == ">" && variables[var] > value)) {
                    cout << variables[var] << " ";
                    if (op == "<")
                        variables[var]++;
                    else
                        variables[var]--;
                }
                cout << endl;
            }
        }
        else {
            cout << "Invalid Statement\n";
        }
    }
    return 0;
}