#include <iostream>
using namespace std;
int fibonacci(int x){
    if(x==1) return 1;
    if(x==0) return 1;
    return fibonacci(x-1)+fibonacci(x-2);
}
int main(){
    cout<<"Enter the steps in the stair:";
    int n;
    cin>>n;
    int steps=fibonacci(n);
    cout<<"no. of ways: "<< steps;
}