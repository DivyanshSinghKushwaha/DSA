#include <bits/stdc++.h>
using namespace std;
int main(){
    string s1,s2;
    cout<<"Enter two Strings:";
    cin>>s1>>s2;
    sort(s1.begin(),s1.end());
    sort(s2.begin(),s2.end());
    if(s1==s2)
        cout<<"The strings are ANAGRAMS";
    else cout<<"The string are NOT ANAGRAMS";
}