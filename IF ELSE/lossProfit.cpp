#include<iostream>
using namespace std;
int main(){
    cout<<"Enter the cost Price : ";
    int cp;
    cin>>cp;

    cout<<"Enter the selling price : ";
    int sp;
    cin>>sp;

    if(sp>cp) {
        cout<<"Profit is = "<<sp-cp;
    }
   if (cp>sp) {
        cout<<"Loss ="<<cp-sp;
    }
   if(sp==cp) {
        cout<<"No profit, No loss";
    }
}