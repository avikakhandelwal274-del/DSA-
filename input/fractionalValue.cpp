#include<iostream>
using namespace std;
int main(){
    float x;
    cin>>x;
    int y =  (int)x;  // int hogya x
    if(y<0) y = y - 1;
   // float z = (float)y; // float hogya x taaki float se subtract hojaye
    x = x - y;
    cout<<x;
}

