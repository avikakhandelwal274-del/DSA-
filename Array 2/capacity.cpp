#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;  // you need not mention the size
    v.push_back(6);
    v.push_back(1);
    v.push_back(2);
    v.push_back(8);
    v.push_back(9);
    v.push_back(6);
    v.push_back(0);
    v.push_back(10);
    v.push_back(5);
    v.push_back(2);
    v.push_back(7);
    v.push_back(6);
    v.push_back(1);
    v.push_back(2);
    v.push_back(8);
    v.push_back(9);
    v.push_back(6);
    v.push_back(0);
    v.push_back(10);
    v.push_back(5);
    v.push_back(2);
    v.push_back(7);
    cout<<"Size is: "<<v.size()<<endl;
    cout<<"Capacity is: "<<v.capacity()<<endl;

    for(int i=0;i<v.size(); i++){
        cout<<v[i]<<" ";
    }
    
}
