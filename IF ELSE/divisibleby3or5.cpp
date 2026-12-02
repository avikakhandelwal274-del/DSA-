#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a number: ";
    int n;
    cin>>n;
     
    if(n%3==0 || n%5==0) {
        cout<<"Divisible by 3 or 5";
    }
    else {
        cout<<"not divisible by 3 or 5";
    }
} 
 