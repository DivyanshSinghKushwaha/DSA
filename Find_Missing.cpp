#include <iostream>
using namespace std;
int main(){
    cout<<"Enter the size of array:";
    int n,sum=0;
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<"Missing number is: "<< n*(n+1)/2-sum;
}