#include <iostream>
using namespace std;

void pattern1(int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<"*";
        }
        cout<<"\n";
    }   
}

void pattern2(int n){
    int i,j,k;
    for (i = 0; i < n; i++)
    {
        for (j =1; j <=n-i; j++)
        {
            cout<<j;
        }
        cout<<"\n";
    }
}    

void pattern3(int n){
    int i,j;
    for (i = 0; i < n; i++)
    {
        for (j = n-i-1; j >0 ; j--)
        {
            cout<<" ";
        }
        for (j = 0; j < 2*i+1; j++)
        {
            cout<<"*";
        }
        cout<<'\n';
    }
    
}

void pattern4(int n){
    int i,j,k;
    for (i = 0; i < n; i++){
        for (j = 0; j < n-i; j++){
            cout<<"*";
        }
        for (k = 0; k < 2*i; k++){
            cout<<" ";
        }
        for (j = 0; j < n-i; j++){
            cout<<"*";
        }
        cout<<"\n";
    }
    
}    

// void pattern5(int n){
//     int i,j,k;
//     for (i = 0; i < n; i++){
//         for (j = 0; j <=i; j++){
//             cout<<"*";
//         }
//         for (k = 0; k < ; k++){
//             cout<<" ";
//         }
//         for (j = 0; j <=i; j++){
//             cout<<"*";
//         }
//         cout<<"\n";
//     }
// }    

void pattern6(int n){

}    

int main(){
    cout<<"Enter the number of rows: ";
    int n;
    cin>>n;
    cout<<"Pattern 1:\n";
    pattern1(n);
    cout<<"\nPattern 2:\n";
    pattern2(n);
    cout<<"\nPattern 3:\n";
    pattern3(n);
    cout<<"\nPattern 4:\n";
    pattern4(n);
    // cout<<"\nPattern 5:\n";
    // pattern5(n);
}