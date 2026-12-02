#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
    int product = 1;
    for(int i = 1; i<=n; i++){
        product *= i;
    }
    cout<<product;
}

// 1 se n tk saare factorial ki value print kro
