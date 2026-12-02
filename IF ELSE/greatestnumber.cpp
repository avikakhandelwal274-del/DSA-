#include<iostream>
using namespace std;
int main() {
    int a , b ,c;
    cout<<"Enter the first number : ";
    cin>>a;
    cout<<"Enter the second Number : ";
    cin>>b;
    cout<<"Enter the third number : ";
    cin>>c;

    if(a>b){
        if(a>c){
             cout<<a<<" is greatest";
        }
        else{ // c>a , a>b --> c>a
            cout<<c<<" is greatest";
        }
    }
    else {   // b>a
        if(b>c){
            cout<<b<<" is greatest";
        }
        else{ // c >b >a
            cout<<c<<" is greatest";
        }
    }
}