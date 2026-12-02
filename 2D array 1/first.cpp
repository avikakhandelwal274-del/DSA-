#include<iostream>
using namespace std;
int main(){
    int arr[6]={2,4,6,8,10,12};
    int n=6;
    int low = 0;
    int high = n-1;
    int key =8;
    while(low<=high){
        int mid=(low+high)/2;
        if(key==arr[mid]){
            cout<<"element found"<<mid<<endl;
            break;
        }else if(key>=arr[mid]){
            low = mid+1;
        }else{
            high= mid-1;
        }
    }
    return 0;
}