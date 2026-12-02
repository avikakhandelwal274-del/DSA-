#include<iostream>
using namespace std;
int main(){
    int x = 5;
    int* ptr = &x;
    int** p = &ptr;
    int*** q = &p;
    cout<<x<<endl;
    cout<<*ptr<<endl;
    cout<<**p<<endl;
    cout<<***q<<endl;
}

// 5
// 0x61ff08
// 0x61ff04


//*p = x ka address