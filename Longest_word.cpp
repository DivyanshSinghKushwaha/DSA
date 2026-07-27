#include <iostream>
using namespace std;
int main(){
    string str;
    cout<<"Enter a sentence: ";
    getline(cin,str);
    string temp, longest;
    temp="";
    for(int i=0;i<str.size();i++){
        if(str[i]!=' ')
            temp+=str[i];
        else if(temp.size()>longest.size()){
            longest=temp;
            temp="";
        }
        else temp="";
    }
    cout<<"The longest word is: "<<longest;
    
}