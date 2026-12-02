#include<iostream>
using namespace std;
int main(){
    int i = 2, j = 3 , k , l;
    float a , b;
    k = i / j * j;   //0 2 0 2
    l = j / i * i;
    a = i / j * j;
    b = j / i * i;
    cout<<k<<" "<<l<<" "<<a<<" "<<b;

}