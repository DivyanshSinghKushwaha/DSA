#include <iostream>
using namespace std;
int main(){
    cout<<"Enter a string: ";
    string s;
    getline(cin,s);
    char *beg= &s[0];
    char *end= &s[0]+ s.size()-1;
    while(beg<end){
        char temp =*beg;
        *beg=*end;
        *end=temp;
        beg++;
        end--;
    }
    cout<<"Reversed string is: "<<s;
}