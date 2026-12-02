#include<iostream>
using namespace std;
int main(){
    cout<<"Enter a integer: ";
    int n;
    cin>>n;
     
    if(n%3==0 ) {
        if(n%5==0) {
        cout<<"Number is Divisible by 3 & 5";
    }
        else{
            cout<<"not matching condition";
        }
    }
    else {
        cout<<"not divisible by 3 & 5";
    }
} 
 