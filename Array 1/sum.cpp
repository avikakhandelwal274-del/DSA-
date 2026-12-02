
#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;

    int arr[n];
    cout<<"enter the element in array : ";
    // Input
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    int sum = 0;

    // Calculate sum
    for(int i=0; i<n; i++){
        sum = sum + arr[i];
    }

    cout<<"Sum = "<<sum;

    return 0;
}
