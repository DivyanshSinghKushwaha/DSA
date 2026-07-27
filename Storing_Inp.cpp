#include <iostream>
#include <fstream>
using namespace std;
void reverseFile(ifstream &file) {
    string line;

    if (getline(file, line)) {
        reverseFile(file);
        cout << line << endl;
    }
}
int main() {
    ofstream out("data.txt");
    string input;
    cout << "Enter text (EXIT to stop):\n";
    while (true) {
        getline(cin, input);
        if (input == "EXIT")
            break;
        out << input << endl;
    }
    out.close();
    ifstream in("data.txt");
    cout << "\nReverse order:\n";
    reverseFile(in);
    in.close();
    return 0;
}