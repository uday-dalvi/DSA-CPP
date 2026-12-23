#include <iostream>
using namespace std;

int main(){
    int arr[6]={10, 20, 30, 40, 50};
    int value = 25;
    int n=5;
    int pos;
    cout<<"Enter the position:";
    cin>>pos;

    if(pos < 0|| pos > n){
        cout<<"Invalid Position";
        return 0;
    }

    for(int i=n-1; i>=pos; i--){
        arr[i+1]=arr[i];
    }

    arr[pos]=value;
    n++;

    for(int i=0; i<6;i++){
        cout<<arr[i]<<" ";
    }
    
    return 0;
}