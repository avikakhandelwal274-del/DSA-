#include<iostream>
using namespace std;
int main(){
    int x = 17;
    int* p = &x;
    cout<<x<<endl;
    *p = 10;     //updation in value
    cout<<*p;
}