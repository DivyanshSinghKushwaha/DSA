#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream out("data2.txt");
    string input;
    cout << "Enter text (EXIT to stop):\n";
    while (true) {
        getline(cin, input);
        if (input == "EXIT")
            break;
        out << input << endl;
    }
    out.close();
    ifstream file("data2.txt");
    int freq[26] = {0};
    char ch;
    while (file.get(ch)) {
        ch = tolower(ch);
        if (ch >= 'a' && ch <= 'z')
            freq[ch - 'a']++;
    }
    file.close();
    cout << "Character Frequencies:\n";
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0)
            cout << char(i + 'a') << " : " << freq[i] << endl;
    }
}