#include <iostream>
#include <set>
using namespace std;
int main() {
    int n, m;
    set<int> s;
    cout << "Enter size of first array: ";
    cin >> n;
    int a[n];
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];
    cout << "Enter size of second array: ";
    cin >> m;
    int b[m];
    cout << "Enter elements: ";
    for(int i = 0; i < m; i++)
        cin >> b[i];

    for(int i = 0; i < n; i++)
        s.insert(a[i]);
 
    for(int i = 0; i < m; i++)
        s.insert(b[i]);

    cout << "\nUnion: ";
    for(auto x : s)
        cout << x << " ";

    cout << "\nIntersection: ";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            if(a[i] == b[j]) {
                cout << a[i] << " ";
                break;
            }
        }
    }
}